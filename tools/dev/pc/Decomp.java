// Decompile a list of IL2CPP functions with types/names from the dump. args: workdir listfile outfile
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class Decomp extends GhidraScript {
  static class T { String kind; List<String[]> rows = new ArrayList<>(); }
  Map<String, T> raw = new HashMap<>();
  Map<String, Structure> made = new HashMap<>();
  Map<Long, String[]> meth = new HashMap<>();
  Map<Long, String> meta = new HashMap<>(), strs = new HashMap<>();
  Set<Long> done = new HashSet<>(); TreeSet<Long> starts;
  DataTypeManager dtm;
  DataType f4 = FloatDataType.dataType, i4 = IntegerDataType.dataType, vp = PointerDataType.dataType;

  DataType ty(String t, int depth) {
    switch (t) {
      case "f4": return f4;  case "f8": return DoubleDataType.dataType;
      case "i4": return i4;  case "u4": return UnsignedIntegerDataType.dataType;
      case "b1": return BooleanDataType.dataType; case "u1": return ByteDataType.dataType;
      case "i1": return SignedByteDataType.dataType; case "i2": return ShortDataType.dataType;
      case "u2": return UnsignedShortDataType.dataType; case "i8": return LongLongDataType.dataType;
      case "u8": return UnsignedLongLongDataType.dataType;
    }
    if (t.startsWith("P:")) return new PointerDataType(st(t.substring(2), depth - 1), dtm);
    if (t.startsWith("S:")) { Structure s = st(t.substring(2), depth); return s; }
    if (t.startsWith("N:")) {
      DataType in = ty(t.substring(2), depth); String n = "Nullable_" + in.getName().replace(" *", "Ptr");
      Structure s = made.get(n);
      if (s == null) { s = new StructureDataType(n, 0, dtm); s.setPackingEnabled(true);
        s.add(BooleanDataType.dataType, "hasValue", null); s.add(in, "value", null);
        s = (Structure) dtm.addDataType(s, null); made.put(n, s); }
      return s;
    }
    if (t.startsWith("L:") || t.startsWith("A:")) {
      DataType in = ty(t.substring(2), depth); String b = in.getName().replace(" *", "").replace(" ", "_");
      String an = "Array_" + b, ln = "List_" + b; Structure a = made.get(an);
      if (a == null) { a = new StructureDataType(an, 0x20, dtm);
        a.replaceAtOffset(0x18, i4, 4, "length", null);
        a = (Structure) dtm.addDataType(a, null); a.insertAtOffset(0x20, new ArrayDataType(in, 64, Math.max(1, in.getLength())), -1, "items", null);
        made.put(an, a); }
      if (t.startsWith("A:")) return new PointerDataType(a, dtm);
      Structure l = made.get(ln);
      if (l == null) { l = new StructureDataType(ln, 0x20, dtm); l.replaceAtOffset(0x10, new PointerDataType(a, dtm), 8, "_items", null);
        l.replaceAtOffset(0x18, i4, 4, "_size", null); l.replaceAtOffset(0x1c, i4, 4, "_version", null);
        l = (Structure) dtm.addDataType(l, null); made.put(ln, l); }
      return new PointerDataType(l, dtm);
    }
    return vp;
  }

  void put(Structure s, int off, DataType d, String nm) {
    if (s == null || d instanceof Structure && ((Structure) d).isZeroLength()) return;
    int len = d.getLength(); if (len <= 0) return; d = d.clone(dtm); len = d.getLength(); int have = s.isZeroLength() ? 0 : s.getLength();
    if (have < off + len) s.growStructure(off + len - have);
    try { s.replaceAtOffset(off, d, len, nm, null); } catch (Exception e) { }
  }

  Structure st(String name, int depth) {
    Structure s = made.get(name);
    T t = raw.get(name);
    if (s != null && (depth <= 0 || done.contains((long) name.hashCode()))) return s;
    if (s == null) {
      s = (Structure) dtm.addDataType(new StructureDataType(name, 0, dtm), null); made.put(name, s);
    }
    if (t == null) { return s; }
    boolean isStruct = t.kind.equals("struct");
    if (depth <= 0 && !isStruct) return s;
    done.add((long) name.hashCode());
    Structure k = null, sf = null;
    if (!isStruct) {
      k = (Structure) dtm.addDataType(new StructureDataType(name + "_c", 0x138, dtm), null);
      sf = (Structure) dtm.addDataType(new StructureDataType(name + "_static", 0, dtm), null);
      put(k, 0xb8, new PointerDataType(sf, dtm), "statics");
      put(s, 0, new PointerDataType(k, dtm), "klass");
      made.put(name + "_c", k);
    }
    for (String[] r : t.rows) {
      if (r[0].equals("V")) { if (k == null) continue; int off = 0x138 + 16 * Integer.parseInt(r[1]); put(k, off, vp, "vt_" + r[2]); put(k, off + 8, vp, "mi_" + r[2]); continue; }
      int off = Integer.parseInt(r[1], 16);
      DataType d = ty(r[2], depth);
      if (d instanceof Structure && ((Structure) d).isZeroLength()) continue;
      if (r[0].equals("F")) put(s, off, d, r[3]); else if (sf != null) put(sf, off, d, r[3]);
    }
    return s;
  }

  static String shortName(String n) {
    int i = n.indexOf("$$"); String c = i < 0 ? n : n.substring(0, i), m = i < 0 ? "" : n.substring(i + 2);
    int lt = c.indexOf('<'); String h = lt < 0 ? c : c.substring(0, lt); int d = h.lastIndexOf('.');
    String cs = h.substring(d + 1) + (lt < 0 ? "" : c.substring(lt));
    return (cs + (i < 0 ? "" : "__" + m)).replaceAll("[^A-Za-z0-9_]", "_");
  }

  DataType sigTy(String t) {
    t = t.replace("const ", "").trim(); boolean ptr = t.endsWith("*"); String b = t.replace("*", "").trim();
    if (!ptr) switch (b) {
      case "void": return VoidDataType.dataType; case "float": return f4; case "double": return DoubleDataType.dataType;
      case "bool": return BooleanDataType.dataType; case "int32_t": return i4; case "uint32_t": return UnsignedIntegerDataType.dataType;
      case "int64_t": return LongLongDataType.dataType; case "uint64_t": return UnsignedLongLongDataType.dataType;
      case "uint8_t": return ByteDataType.dataType; case "int16_t": return ShortDataType.dataType; case "uint16_t": return UnsignedShortDataType.dataType;
    }
    String n = b.endsWith("_o") ? b.substring(0, b.length() - 2) : b;
    if (ptr) return raw.containsKey(n) ? new PointerDataType(st(n, 2), dtm) : vp;
    if (raw.containsKey(n) && raw.get(n).kind.equals("struct")) { Structure s = st(n, 2); if (!s.isZeroLength()) return s; }
    if (n.contains("Nullable_float")) return ty("N:f4", 1);
    if (n.contains("Nullable_")) return ty("N:i4", 1);
    return i4;
  }

  Function def(long a, boolean body) throws Exception {
    Address ad = toAddr(a); FunctionManager fm = currentProgram.getFunctionManager();
    Function f = fm.getFunctionAt(ad); String[] m = meth.get(a);
    if (body) {
      Long nx = starts.higher(a); long e = Math.min(nx == null ? a + 0x10000 : nx, a + 0x10000);
      AddressSet rng = new AddressSet(ad, toAddr(e - 1));
      new DisassembleCommand(ad, rng, true).applyTo(currentProgram, monitor);
      for (Instruction in : currentProgram.getListing().getInstructions(rng, true)) {
        if (!in.getMnemonicString().equals("JMP") || in.getFlows().length != 1) continue;
        long t = in.getFlows()[0].getOffset(); if (t < a || t >= e) { in.setFlowOverride(FlowOverride.CALL_RETURN); if (meth.containsKey(t)) def(t, false); }
      }
      if (f != null) { fm.removeFunction(ad); f = null; }
      for (Iterator<Function> it = fm.getFunctions(rng, true); it.hasNext();) { Function g = it.next(); fm.removeFunction(g.getEntryPoint()); }
      f = fm.createFunction(null, ad, rng, SourceType.USER_DEFINED);
    } else if (f == null) {
      try { f = fm.createFunction(null, ad, new AddressSet(ad), SourceType.USER_DEFINED); } catch (Exception e) { return null; }
    }
    if (f == null || m == null) return f;
    try { f.setName(shortName(m[0]), SourceType.USER_DEFINED); } catch (Exception e) { }
    try {
      String sg = m[1]; int p = sg.indexOf('('), q = sg.lastIndexOf(')');
      if (p > 0) {
        String pre = sg.substring(0, p).trim(); String rt = pre.substring(0, pre.lastIndexOf(' '));
        if (pre.contains("*")) rt = pre.substring(0, pre.lastIndexOf('*') + 1);
        List<Variable> ps = new ArrayList<>(); int i = 0;
        for (String x : sg.substring(p + 1, q).split(",")) {
          x = x.trim(); if (x.isEmpty()) continue; int sp = Math.max(x.lastIndexOf(' '), x.lastIndexOf('*'));
          String nm = x.substring(sp + 1).replaceAll("[^A-Za-z0-9_]", "_"); if (nm.equals("__this")) nm = "self";
          if (nm.isEmpty() || nm.equals("method")) nm = "a" + i;
          ps.add(new ParameterImpl(nm, sigTy(x.substring(0, sp + 1)), currentProgram)); i++;
        }
        f.updateFunction("__fastcall", new ReturnParameterImpl(sigTy(rt), currentProgram), ps,
          Function.FunctionUpdateType.DYNAMIC_STORAGE_FORMAL_PARAMS, true, SourceType.USER_DEFINED);
      }
    } catch (Exception e) { println("sig fail " + m[0] + " " + e); }
    return f;
  }

  public void run() throws Exception {
    String[] a = getScriptArgs(); Path w = Paths.get(a[0]); dtm = currentProgram.getDataTypeManager(); vp = new PointerDataType(DataType.VOID, dtm);
    T cur = null;
    for (String l : Files.readAllLines(w.resolve("structs.tsv"))) {
      String[] r = l.split("\t"); if (r[0].equals("T")) { cur = new T(); cur.kind = r[2]; raw.put(r[1], cur); } else cur.rows.add(r);
    }
    for (String l : Files.readAllLines(w.resolve("methods.tsv"))) { String[] r = l.split("\t", 3); meth.putIfAbsent(Long.parseLong(r[0], 16), new String[]{r[1], r.length > 2 ? r[2] : ""}); }
    for (String l : Files.readAllLines(w.resolve("meta.tsv"))) { String[] r = l.split("\t", 2); meta.put(Long.parseLong(r[0], 16), r[1]); }
    for (String l : Files.readAllLines(w.resolve("strings.tsv"))) { String[] r = l.split("\t", 2); strs.put(Long.parseLong(r[0], 16), r[1]); }
    for (String l : Files.readAllLines(w.resolve("helpers.txt"))) {
      String[] r = l.trim().split("\\s+"); Function f = def(Long.parseLong(r[0], 16), false);
      if (f != null) { f.setName(r[1], SourceType.USER_DEFINED); if (r.length > 2) f.setNoReturn(true); }
    }
    // read-only image: lets the decompiler fold float constants from rodata
    ghidra.program.model.mem.Memory mem = currentProgram.getMemory();
    mem.split(mem.getBlocks()[0], toAddr(0x634a000L)); mem.getBlocks()[0].setWrite(false);
    starts = new TreeSet<>(meth.keySet());
    List<Long> todo = new ArrayList<>(); for (String l : Files.readAllLines(Paths.get(a[1]))) if (!l.isBlank()) todo.add(Long.parseLong(l.trim().split("\\s+")[0], 16));
    SymbolTable stb = currentProgram.getSymbolTable(); Listing ls = currentProgram.getListing();
    List<Function> fs = new ArrayList<>();
    for (long t : todo) { Function f = def(t, true); if (f != null) fs.add(f); else println("no func " + Long.toHexString(t)); }
    Set<Long> seen = new HashSet<>();
    for (Function f : fs) for (Instruction in : ls.getInstructions(f.getBody(), true)) for (Reference r : in.getReferencesFrom()) {
      long t = r.getToAddress().getOffset(); if (!seen.add(t)) continue;
      if (r.getReferenceType().isCall() || (r.getReferenceType().isJump() && meth.containsKey(t))) { if (!todo.contains(t) && meth.containsKey(t)) def(t, false); }
    }
    // label metadata slots on both adrp+ldr forms
    DecompInterface di = new DecompInterface(); DecompileOptions o = new DecompileOptions(); di.setOptions(o);
    for (Function f : fs) for (Instruction in : ls.getInstructions(f.getBody(), true)) for (int q = 0; q < in.getNumOperands(); q++) for (Object ob : in.getOpObjects(q)) {
      long t = ob instanceof Address ? ((Address) ob).getOffset() : ob instanceof ghidra.program.model.scalar.Scalar ? ((ghidra.program.model.scalar.Scalar) ob).getUnsignedValue() : 0;
      if (t >= 0x634a000L && t < 0x6b22000L) label(t, stb, ls);
    }
    di.openProgram(currentProgram);
    try (PrintWriter pw = new PrintWriter(new FileWriter(a[2]))) {
      for (Function f : fs) {
        DecompileResults r = di.decompileFunction(f, 40, monitor); String[] m = meth.get(f.getEntryPoint().getOffset());
        pw.println("//@@ " + f.getEntryPoint() + " " + (m == null ? f.getName() : m[0]));
        pw.println(r.getDecompiledFunction() == null ? "// FAILED " + r.getErrorMessage() : r.getDecompiledFunction().getC());
      }
    }
    println("DECOMP_OK " + fs.size());
  }

  void label(long t, SymbolTable stb, Listing ls) {
    String n = meta.get(t), s = strs.get(t); if (n == null && s == null) return;
    try {
      Address ad = toAddr(t);
      if (s != null) { stb.createLabel(ad, "STR_" + s.replaceAll("[^A-Za-z0-9_]", "_").substring(0, Math.min(40, s.length())), SourceType.USER_DEFINED); return; }
      stb.createLabel(ad, (n.startsWith("MI_") ? "MI_" + shortName(n.substring(3)) : shortName(n)), SourceType.USER_DEFINED);
      if (n.endsWith("_TypeInfo")) {
        String c = n.substring(0, n.length() - 9).replaceAll("[^A-Za-z0-9_]", "_");
        if (raw.containsKey(c) && !raw.get(c).kind.equals("struct")) { st(c, 2); Structure k = made.get(c + "_c"); if (k != null) { ls.clearCodeUnits(ad, ad.add(7), false); ls.createData(ad, new PointerDataType(k, dtm)); } }
      }
    } catch (Exception e) { }
  }
}
