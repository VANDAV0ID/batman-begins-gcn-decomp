// @match GC_SFX_UnPause__FP10gc_channel
// 0x802C6904, 84 bytes: GC_SFX_UnPause(gc_channel *)
struct gc_channel;
struct gc_channel {
    unsigned long m_0;
    char pad_4[0x14];
    unsigned char m_18;
};
extern "C" long OSDisableInterrupts(void);
extern "C" void AXSetVoiceState(long, long);
extern "C" void OSRestoreInterrupts(long);
void GC_SFX_UnPause(gc_channel *a1) {
    long v1;
    unsigned long v2;
    v1 = OSDisableInterrupts();
    v2 = a1->m_0;
    if (v2) {
        a1->m_18 = 0;
        AXSetVoiceState(v2, 1);
    }
    OSRestoreInterrupts(v1);
}
