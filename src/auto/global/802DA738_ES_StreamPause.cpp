// @match ES_StreamPause__Fl
// 0x802DA738, 68 bytes: ES_StreamPause(long)
struct AudioStream;
struct AudioStreamManager;
struct AudioStream {
    void Pause(signed char);
};
struct AudioStreamManager {
    long GetStreamFromPSIHandle(long);
};
extern "C" unsigned long lbl_803FBC60;
void ES_StreamPause(long a1) {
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
    v2->Pause(0);
}
