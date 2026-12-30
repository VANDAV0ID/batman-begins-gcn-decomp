// @match psiInitialiseSoundRam__7EXAudio
// 0x8028DCFC, 56 bytes: EXAudio::psiInitialiseSoundRam(void)
struct EXAudio;
struct EXAudio {
    void psiInitialiseSoundRam(void);
};
void Init_Streams(void);
long GC_ARAM_Reserve(unsigned long);
extern "C" unsigned long lbl_803FB78C;
void EXAudio::psiInitialiseSoundRam(void) {
    Init_Streams();
    if (lbl_803FB78C) {
        return;
    }
    lbl_803FB78C = GC_ARAM_Reserve(0x600000);
}
