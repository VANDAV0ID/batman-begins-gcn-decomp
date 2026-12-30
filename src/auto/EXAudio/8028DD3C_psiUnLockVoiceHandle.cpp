// @match psiUnLockVoiceHandle__7EXAudiol
// 0x8028DD3C, 44 bytes: EXAudio::psiUnLockVoiceHandle(long)
struct EXAudio;
struct gc_channel;
struct EXAudio {
    void psiUnLockVoiceHandle(long);
};
void GC_SFX_Unlock(gc_channel *);
void EXAudio::psiUnLockVoiceHandle(long a1) {
    if (a1 == -1) {
        return;
    }
    GC_SFX_Unlock((gc_channel *)a1);
}
