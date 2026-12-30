// @match psiAsyncLockFilePriority__7EXAudioUl
// 0x8028E680, 16 bytes: EXAudio::psiAsyncLockFilePriority(unsigned long)
struct EXAudio;
struct EXAudio {
    void psiAsyncLockFilePriority(unsigned long);
};
extern "C" unsigned long lbl_803B2E38[];
void EXAudio::psiAsyncLockFilePriority(unsigned long a1) {
    lbl_803B2E38[0] = 1;
}
