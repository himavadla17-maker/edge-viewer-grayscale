#include <jni.h>
#include <opencv2/opencv.hpp>
#include <android/log.h>

#define LOG_TAG "EdgeProc"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)

extern "C" JNIEXPORT jboolean JNICALL
Java_com_himabindhu_edgeviewer_NativeBridge_nativeInit(JNIEnv* env, jclass cls, jint width, jint height) {
    LOGI("Native Init %dx%d", width, height);
    return JNI_TRUE;
}

extern "C" JNIEXPORT jboolean JNICALL
Java_com_himabindhu_edgeviewer_NativeBridge_processFrame(JNIEnv* env, jclass cls,
    jbyteArray input_, jint width, jint height, jbyteArray output_) {

    jbyte* input = env->GetByteArrayElements(input_, nullptr);
    jbyte* output = env->GetByteArrayElements(output_, nullptr);

    cv::Mat yuv(height + height/2, width, CV_8UC1, (unsigned char*)input);
    cv::Mat rgba, gray, outRGBA;

    cv::cvtColor(yuv, rgba, cv::COLOR_YUV2RGBA_NV21);
    cv::cvtColor(rgba, gray, cv::COLOR_RGBA2GRAY);
    cv::cvtColor(gray, outRGBA, cv::COLOR_GRAY2RGBA);

    memcpy(output, outRGBA.data, width * height * 4);

    env->ReleaseByteArrayElements(input_, input, JNI_ABORT);
    env->ReleaseByteArrayElements(output_, output, 0);

    return JNI_TRUE;
}

extern "C" JNIEXPORT void JNICALL
Java_com_himabindhu_edgeviewer_NativeBridge_nativeRelease(JNIEnv* env, jclass cls) {
    LOGI("Native resources released");
}
