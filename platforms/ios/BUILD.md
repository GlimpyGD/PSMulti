
# PSMulti for iOS

## Requirements

- macOS
- Xcode
- Python 3
- Kivy-iOS

## Install build tools

python3 -m pip install --upgrade pip
python3 -m pip install kivy-ios

## Build dependencies

toolchain build python3 kivy

## Create the iOS project

toolchain create PSMulti .

## Finish

1. Open the generated Xcode project.
2. Configure signing with an available Apple development team.
3. Select an iOS simulator or supported device.
4. Build the project.

iOS packaging requires macOS and Xcode.
