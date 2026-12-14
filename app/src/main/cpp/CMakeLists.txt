cmake_minimum_required(VERSION 3.22.1)

project(ZOLO_MOBILE)

add_library(
    native_app_glue
    STATIC
    ${CMAKE_ANDROID_NDK}/sources/android/native_app_glue/android_native_app_glue.c
)

add_library(
    zolo
    SHARED
    main.cpp
)

target_include_directories(
    zolo PRIVATE
    ${CMAKE_ANDROID_NDK}/sources/android/native_app_glue
)

target_link_libraries(
    zolo
    native_app_glue
    android
    log
)
