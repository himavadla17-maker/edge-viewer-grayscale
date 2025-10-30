package com.himabindhu.edgeviewer

object NativeBridge {
    init { System.loadLibrary("edgeproc") }
    external fun nativeInit(width: Int, height: Int): Boolean
    external fun processFrame(input: ByteArray, width: Int, height: Int, output: ByteArray): Boolean
    external fun nativeRelease()
}
