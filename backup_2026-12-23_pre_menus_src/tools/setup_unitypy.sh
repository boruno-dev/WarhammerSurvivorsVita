#!/bin/bash
python3 -m pip --version 2>&1 | head -2
python3 -m pip install --user --break-system-packages --quiet UnityPy 2>&1 | tail -4
python3 - <<'EOF'
import UnityPy
print("UnityPy", UnityPy.__version__)
EOF
