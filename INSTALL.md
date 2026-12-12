
# PSMulti Installation Guide

PSMulti supports 5 platforms

## 1. Android APK

Requirements:
- Linux build environment
- Python 3
- Buildozer

Install Buildozer:

python3 -m pip install buildozer

Build from the Android platform folder:

cd platforms/android
buildozer android debug

The APK is normally made in the bin/ directory.

## 2. Windows EXE

Open PowerShell in the repository root:

.\platforms\windows\build.ps1

Output:

dist\PSMulti\PSMulti.exe

## 3. Linux

From the repository root:

chmod +x platforms/linux/build.sh
./platforms/linux/build.sh

Output:

dist/PSMulti/

## 4. macOS (aka Apple devices)

From the repository root:

chmod +x platforms/macos/build.sh
./platforms/macos/build.sh

Output:

dist/

## 5. iOS

Follow:

platforms/ios/BUILD.md

Requirements:
- macOS
- Xcode
- Apple development signing setup

## Important information

These build scripts package the current PSMulti interface.

They do not yet install or provide console emulators,
commercial game files, BIOS files, or firmware.

Each platform requires its own compatible build!!!

This is still on Beta Version. Commands may not work as expected (I THINK)
