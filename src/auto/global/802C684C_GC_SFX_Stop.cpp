// @match GC_SFX_Stop__FP10gc_channel
// 0x802C684C, 84 bytes: GC_SFX_Stop(gc_channel *)
struct gc_channel;
struct gc_channel {
    unsigned long m_0;
    char pad_4[0x14];
    unsigned char m_18;
};
extern "C" long OSDisableInterrupts(void);
extern "C" void AXSetVoiceState(long, long);
extern "C" void OSRestoreInterrupts(long);
void GC_SFX_Stop(gc_channel *a1) {
    long v1;
    unsigned long v2;
    v1 = OSDisableInterrupts();
    v2 = a1->m_0;
    if (v2) {
        a1->m_18 = 0;
        AXSetVoiceState(v2, 0);
    }
    OSRestoreInterrupts(v1);
}
