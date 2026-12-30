// @match ES_StreamKeyOff__Fl
// 0x802DA6B8, 64 bytes: ES_StreamKeyOff(long)
struct AudioStream;
struct AudioStreamManager;
struct AudioStream {
    void Stop(void);
};
struct AudioStreamManager {
    long GetStreamFromPSIHandle(long);
};
extern "C" unsigned long lbl_803FBC60;
void ES_StreamKeyOff(long a1) {
    AudioStreamManager *v1;
    AudioStream *v2;
    v1 = (AudioStreamManager *)lbl_803FBC60;
    if (v1 == 0) {
        return;
    }
    v2 = (AudioStream *)v1->GetStreamFromPSIHandle(a1);
    if (v2 == 0) {
        return;
    }
    v2->Stop();
}
