#include <android/log.h>
#include <android_native_app_glue.h>

#define LOG_TAG "ZOLO_MOBILE"

void android_main(android_app* app)
{
    app->onAppCmd = nullptr;

    __android_log_print(
        ANDROID_LOG_INFO,
        LOG_TAG,
        "ZOLO MOBILE started!"
    );

    while (true)
    {
        int events;
        android_poll_source* source;

        while (ALooper_pollOnce(
            -1, nullptr, &events,
            (void**)&source
        ) >= 0)
        {
            if (source)
                source->process(app, source);

            if (app->destroyRequested)
                return;
        }
    }
}
