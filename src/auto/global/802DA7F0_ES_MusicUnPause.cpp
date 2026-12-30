// @match ES_MusicUnPause__Fv
// 0x802DA7F0, 52 bytes: ES_MusicUnPause(void)
struct AudioStreamManager;
struct AudioStreamManager {
    void UnpauseStreams(signed char, signed char);
};
extern "C" unsigned long lbl_803FBC60;
void ES_MusicUnPause(void) {
    AudioStreamManager *v1;
    v1 = (AudioStreamManager *)lbl_803FBC60;
    if (v1 == 0) {
        return;
    }
    v1->UnpauseStreams(1, 0);
}
