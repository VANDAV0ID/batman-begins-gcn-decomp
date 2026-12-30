// @match ES_UnlockStream__Fl
// 0x802DA9B4, 68 bytes: ES_UnlockStream(long)
struct AudioStream;
struct AudioStreamManager;
struct AudioStreamManager {
    long GetStreamFromPSIHandle(long);
    void DeleteStream(AudioStream *);
};
extern "C" AudioStreamManager *lbl_803FBC60;
void ES_UnlockStream(long a1) {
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
    lbl_803FBC60->DeleteStream(v2);
}
