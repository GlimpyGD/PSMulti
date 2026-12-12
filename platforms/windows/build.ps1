
$ErrorActionPreference = "Stop"

Write-Host "================================="
Write-Host "       PSMulti Windows Build"
Write-Host "================================="

Set-Location (Resolve-Path "$PSScriptRoot\..\..")

python -m pip install --upgrade pip
python -m pip install kivy pyinstaller

python -m PyInstaller `
    --noconfirm `
    --clean `
    --windowed `
    --name PSMulti `
    main.py

Write-Host "Build complete!"
Write-Host "Output: dist\PSMulti\PSMulti.exe"
