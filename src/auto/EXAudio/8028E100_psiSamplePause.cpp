// @match psiSamplePause__7EXAudiol
// 0x8028E100, 56 bytes: EXAudio::psiSamplePause(long)
struct EXAudio;
struct gc_channel;
struct EXAudio {
    void psiSamplePause(long);
};
void GC_SFX_Pause(gc_channel *);
void EXAudio::psiSamplePause(long a1) {
    if (a1 == -1) {
        return;
    }
    if (*(unsigned long *)a1 == 0) {
        return;
    }
    GC_SFX_Pause((gc_channel *)a1);
}
