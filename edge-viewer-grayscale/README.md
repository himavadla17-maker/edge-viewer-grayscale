# EdgeViewer — Android (NDK + OpenCV + OpenGL) + Web Viewer

**Candidate**: Hima Bindhu  
**GitHub**: https://github.com/himavadla17-maker  
**Android package name**: com.himabindhu.edgeviewer

## Description
A real-time grayscale filter app for Android using NDK/C++ (OpenCV) and OpenGL ES 2.0 for rendering.  
Includes a small TypeScript web viewer that loads a processed sample frame exported from the app.

## Features (Android + Web)

**Android**
- Camera2 + TextureView capture and preview.
- Frame processing via JNI to native C++.
- OpenCV grayscale conversion in native layer.
- OpenGL ES rendering of processed output.
- Toggle between Raw and Grayscale preview.
- Simple FPS counter overlay.

**Web**
- TypeScript viewer loading a sample processed frame from Android.

## Setup Instructions (NDK, OpenCV)

1. Clone repository:
```bash
git clone https://github.com/himavadla17-maker/edge-viewer-grayscale.git
cd edge-viewer-grayscale
```
2. Copy OpenCV SDK libs to `app/src/main/jniLibs/` and headers to `app/src/main/cpp/include/`.
3. Open project in Android Studio, ensure NDK + CMake installed.
4. Connect Android device and run app.

## Architecture

**Flow:**
1. Kotlin captures frames -> passes buffer via JNI.  
2. C++ converts NV21 → RGBA → Grayscale using OpenCV.  
3. Result returned to Kotlin, drawn using OpenGL texture.

**JNI functions:**
- `nativeInit()` — allocate buffers.
- `processFrame()` — process image.
- `nativeRelease()` — cleanup.

## Commit History Example
- proj: initial scaffold
- feat: add TextureView and UI layout
- chore: add CMakeLists and JNI config
- feat(native): add JNI bridge and grayscale filter
- feat(web): add TypeScript viewer and sample processed frame
- docs: add README and assets

## Screenshots
Add your app screenshots in `docs/assets/`.

