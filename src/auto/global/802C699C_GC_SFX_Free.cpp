// @match GC_SFX_Free__FP10gc_channel
// 0x802C699C, 104 bytes: GC_SFX_Free(gc_channel *)
struct gc_channel;
struct gc_channel {
    unsigned long m_0;
    char pad_4[0xC];
    unsigned char m_10;
};
extern "C" long OSDisableInterrupts(void);
extern "C" void MIXReleaseChannel(long);
extern "C" void AXFreeVoice(long);
extern "C" void OSRestoreInterrupts(long);
void GC_SFX_Free(gc_channel *a1) {
    long v1;
    unsigned long v2;
    if (a1 == 0) {
        return;
    }
    v1 = OSDisableInterrupts();
    v2 = a1->m_0;
    if (v2) {
        if (a1->m_10) {
            MIXReleaseChannel(v2);
        }
        AXFreeVoice(a1->m_0);
        a1->m_0 = 0;
    }
    OSRestoreInterrupts(v1);
}
