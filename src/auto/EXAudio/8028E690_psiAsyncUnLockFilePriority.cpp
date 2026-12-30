// @match psiAsyncUnLockFilePriority__7EXAudio
// 0x8028E690, 16 bytes: EXAudio::psiAsyncUnLockFilePriority(void)
struct EXAudio;
struct EXAudio {
    void psiAsyncUnLockFilePriority(void);
};
extern "C" unsigned long lbl_803B2E38[];
void EXAudio::psiAsyncUnLockFilePriority(void) {
    lbl_803B2E38[0] = 0;
}
