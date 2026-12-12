
#!/usr/bin/env bash
set -euo pipefail

echo "=================================="
echo "       PSMulti Linux Builder"
echo "=================================="

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
cd "$ROOT_DIR"

echo "[1/4] Checking Python..."
python3 --version

echo "[2/4] Installing dependencies..."
python3 -m pip install --upgrade pip
python3 -m pip install -r requirements-desktop.txt

echo "[3/4] Building PSMulti..."
python3 -m PyInstaller \
    --noconfirm \
    --clean \
    --windowed \
    --name PSMulti \
    main.py

echo "[4/4] Build finished!"

echo "Application output:"
echo "dist/PSMulti/"

echo "=================================="
echo "       BUILD SUCCESSFUL"
echo "=================================="
