// @match psiSampleKeyOn__7EXAudioll
// 0x8028E02C, 112 bytes: EXAudio::psiSampleKeyOn(long, long)
struct EXAudio;
struct gc_channel;
struct EXAudio {
    long psiSampleKeyOn(long, long);
};
void GC_SFX_Play(gc_channel *);
long EXAudio::psiSampleKeyOn(long a1, long a2) {
    if (a1 != -1 && *(unsigned long *)a1 != 0) {
        *(float *)(a1 + 48) = (float)(double)a2 / 1e+02f;
        GC_SFX_Play((gc_channel *)a1);
    }
    return 0;
}
