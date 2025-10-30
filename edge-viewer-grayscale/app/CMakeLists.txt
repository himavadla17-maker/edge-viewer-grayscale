cmake_minimum_required(VERSION 3.10.2)
project("edgeproc")

add_library(edgeproc SHARED native_bridge.cpp)

find_library(log-lib log)

target_link_libraries(edgeproc ${log-lib})
