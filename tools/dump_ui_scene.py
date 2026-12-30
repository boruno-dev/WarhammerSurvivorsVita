#!/usr/bin/env python3
"""Dump a UI subtree from an exported Unity scene as readable text.

Usage:
  python3 tools/dump_ui_scene.py <scene.unity> <query> [--depth N] [--all]

<query> matches a GameObject name or any text/localization term on a component
(case-insensitive substring). For every match the whole top-level UI root that
contains it is printed, so the layout context is visible.
"""
import json
import os
import re
import sys

import yaml


def tag_ctor(loader, tag_suffix, node):
    if isinstance(node, yaml.MappingNode):
        return loader.construct_mapping(node)
    if isinstance(node, yaml.SequenceNode):
        return loader.construct_sequence(node)
    return loader.construct_scalar(node)


yaml.SafeLoader.add_multi_constructor("!u!", tag_ctor)

DOC_RE = re.compile(r"^--- !u!(\d+) &(\d+)", re.M)


def load_scene(path):
    with open(path, "r", encoding="utf-8", errors="replace") as f:
        text = f.read()
    objs = {}
    matches = list(DOC_RE.finditer(text))
    for i, m in enumerate(matches):
        cls = int(m.group(1))
        fid = int(m.group(2))
        end = matches[i + 1].start() if i + 1 < len(matches) else len(text)
        body = text[m.end():end]
        try:
            data = yaml.safe_load(body)
        except Exception:
            continue
        if data is None:
            continue
        objs[fid] = (cls, data)
    return objs


class Scene:
    def __init__(self, objs):
        self.objs = objs
        self.go = {}       # fileID -> (name, [component ids])
        self.rt = {}       # fileID -> recttransform data (only for real RTs)
        self.rt_by_go = {} # gameobject id -> rt id
        self.comp = {}     # fileID -> (class, data, go id)
        for fid, (cls, data) in objs.items():
            if cls == 1 and "GameObject" in data:
                d = data["GameObject"]
                self.go[fid] = (d.get("m_Name", "?"),
                                [c["component"]["fileID"] for c in d.get("m_Component", [])])
            elif cls == 224 and "RectTransform" in data:
                self.rt[fid] = data["RectTransform"]
        for fid, (cls, data) in objs.items():
            mono = data.get("MonoBehaviour")
            if cls == 114 and mono:
                goid = (mono.get("m_GameObject") or {}).get("fileID", 0)
                self.comp[fid] = (cls, mono, goid)
        for rtid, d in self.rt.items():
            goid = (d.get("m_GameObject") or {}).get("fileID", 0)
            pi = (d.get("m_PrefabInstance") or {}).get("fileID", 0)
            if goid and not pi:
                self.rt_by_go[goid] = rtid

    def go_name(self, goid):
        return str(self.go.get(goid, ("<stripped:%d>" % goid, []))[0])

    def rt_of(self, goid):
        return self.rt_by_go.get(goid)

    def text_of_go(self, goid):
        out = []
        for rid, (cls, mono, gid) in self.comp.items():
            if gid != goid:
                continue
            for key in ("m_text", "mTerm", "m_Term", "m_term", "m_Text"):
                v = mono.get(key)
                if isinstance(v, str) and v.strip():
                    out.append(v.strip())
        return out

    def search(self, query):
        q = query.lower()
        hits = []
        for goid, (name, _) in self.go.items():
            if q in str(name).lower():
                hits.append((goid, "name:" + str(name)))
        for rid, (cls, mono, goid) in self.comp.items():
            for key in ("m_text", "mTerm", "m_Term", "m_term", "m_Text"):
                v = mono.get(key)
                if isinstance(v, str) and q in v.lower():
                    hits.append((goid, "%s:%s" % (key, v.strip())))
        return hits

    def root_rt(self, rtid):
        cur = rtid
        seen = set()
        while cur in self.rt and cur not in seen:
            seen.add(cur)
            father = (self.rt[cur].get("m_Father") or {}).get("fileID", 0)
            if not father or father not in self.rt:
                return cur
            cur = father
        return cur

    def dump(self, rtid, depth=0, maxdepth=99):
        d = self.rt.get(rtid)
        if d is None or depth > maxdepth:
            return
        goid = (d.get("m_GameObject") or {}).get("fileID", 0)
        name = self.go_name(goid)
        active = self.go.get(goid, ("", []))[1]
        vec = lambda key: d.get(key) or {}
        fmt = lambda v: "(%g,%g)" % (v.get("x", 0), v.get("y", 0))
        info = "%s%s an=%s..%s pos=%s size=%s piv=%s" % (
            "  " * depth, name,
            fmt(vec("m_AnchorMin")), fmt(vec("m_AnchorMax")),
            fmt(vec("m_AnchoredPosition")), fmt(vec("m_SizeDelta")),
            fmt(vec("m_Pivot")))
        texts = self.text_of_go(goid)
        if texts:
            info += " text=%r" % (texts if len(texts) > 1 else texts[0])
        print(info)
        for ch in d.get("m_Children") or []:
            cid = ch.get("fileID", 0)
            if cid in self.rt:
                self.dump(cid, depth + 1, maxdepth)


def main():
    args = [a for a in sys.argv[1:]]
    maxdepth = 99
    if "--depth" in args:
        i = args.index("--depth")
        maxdepth = int(args[i + 1])
        del args[i:i + 2]
    scene_path, query = args[0], args[1]
    sc = Scene(load_scene(scene_path))
    print("# objects:", len(sc.objs), " gameobjects:", len(sc.go), " recttransforms:", len(sc.rt))
    hits = sc.search(query)
    seen_roots = set()
    for goid, why in hits:
        rtid = sc.rt_of(goid)
        if not rtid:
            print("## hit %s (%s) has no direct RectTransform" % (sc.go_name(goid), why))
            continue
        # print the ancestor chain from the top UI root down to the hit
        chain = []
        cur = rtid
        seen = set()
        while cur in sc.rt and cur not in seen:
            seen.add(cur)
            chain.append(cur)
            father = (sc.rt[cur].get("m_Father") or {}).get("fileID", 0)
            if not father or father not in sc.rt:
                break
            cur = father
        chain.reverse()
        # find a reasonable section root: deepest ancestor whose name looks like a screen/view
        start = 0
        for i, rid in enumerate(chain):
            g = (sc.rt[rid].get("m_GameObject") or {}).get("fileID", 0)
            name = sc.go_name(g)
            if name.startswith("View - ") or name.endswith("WS - NEW") or "Screen" in name:
                start = i
        root = chain[start] if chain else rtid
        if root in seen_roots:
            continue
        seen_roots.add(root)
        print("\n## hit %s [%s]" % (sc.go_name(goid), why))
        print("## path:", " > ".join(sc.go_name((sc.rt[r].get("m_GameObject") or {}).get("fileID", 0)) for r in chain))
        sc.dump(root, 0, maxdepth)


if __name__ == "__main__":
    main()
