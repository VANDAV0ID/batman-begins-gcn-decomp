// @match psiSampleKeyOff__7EXAudiol
// 0x8028DFEC, 64 bytes: EXAudio::psiSampleKeyOff(long)
struct EXAudio;
struct gc_channel;
struct EXAudio {
    long psiSampleKeyOff(long);
};
void GC_SFX_Stop(gc_channel *);
long EXAudio::psiSampleKeyOff(long a1) {
    if (a1 != -1) {
        if (*(unsigned long *)a1 == 0) {
            return 1;
        }
        GC_SFX_Stop((gc_channel *)a1);
    }
    return 1;
}
