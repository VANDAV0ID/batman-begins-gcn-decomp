// @match psiSampleUnPause__7EXAudiol
// 0x8028E138, 56 bytes: EXAudio::psiSampleUnPause(long)
struct EXAudio;
struct gc_channel;
struct EXAudio {
    void psiSampleUnPause(long);
};
void GC_SFX_UnPause(gc_channel *);
void EXAudio::psiSampleUnPause(long a1) {
    if (a1 == -1) {
        return;
    }
    if (*(unsigned long *)a1 == 0) {
        return;
    }
    GC_SFX_UnPause((gc_channel *)a1);
}
