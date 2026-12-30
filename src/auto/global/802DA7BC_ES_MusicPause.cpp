// @match ES_MusicPause__Fv
// 0x802DA7BC, 52 bytes: ES_MusicPause(void)
struct AudioStreamManager;
struct AudioStreamManager {
    void PauseStreams(signed char, signed char);
};
extern "C" unsigned long lbl_803FBC60;
void ES_MusicPause(void) {
    AudioStreamManager *v1;
    v1 = (AudioStreamManager *)lbl_803FBC60;
    if (v1 == 0) {
        return;
    }
    v1->PauseStreams(1, 0);
}
