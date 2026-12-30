// @match ES_StopMusic__Fv
// 0x802DA824, 72 bytes: ES_StopMusic(void)
struct AudioStreamManager;
struct AudioStreamManager {
    void StopStreams(signed char, signed char);
    void ResetMusicPos(void);
};
extern "C" AudioStreamManager *lbl_803FBC60;
extern "C" unsigned long lbl_8035D41C[];
void ES_StopMusic(void) {
    AudioStreamManager *v1;
    v1 = (AudioStreamManager *)lbl_803FBC60;
    if (v1 == 0) {
        return;
    }
    v1->StopStreams(1, 0);
    lbl_8035D41C[0] = 0;
    lbl_803FBC60->ResetMusicPos();
}
