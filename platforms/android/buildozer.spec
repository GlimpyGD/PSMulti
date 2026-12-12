
[app]

title = PSMulti
package.name = psmulti
package.domain = org.glimpygd

source.dir = ../..
source.include_exts = py,png,jpg,kv,atlas,json,txt

version = 1.25
requirements = python3,kivy

orientation = portrait
fullscreen = 0

android.permissions = INTERNET
android.archs = arm64-v8a, armeabi-v7a
android.minapi = 23
android.api = 35
android.accept_sdk_license = True

[buildozer]

log_level = 2
warn_on_root = 1
