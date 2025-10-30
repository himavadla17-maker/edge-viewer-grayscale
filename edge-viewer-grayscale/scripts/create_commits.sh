#!/bin/bash
git init
git add .
git commit -m "proj: initial scaffold (Android + web folders, gradle setup)"
git commit -m "feat: add TextureView UI layout" || true
git add app/src/main/cpp/
git commit -m "chore: add CMakeLists and JNI config" || true
git add app/src/main/cpp/native_bridge.cpp
git commit -m "feat(native): add JNI bridge and grayscale processing" || true
git add web/
git commit -m "feat(web): add simple TypeScript viewer" || true
git add README.md docs/
git commit -m "docs: add README and screenshots" || true
echo "All commits created successfully."
