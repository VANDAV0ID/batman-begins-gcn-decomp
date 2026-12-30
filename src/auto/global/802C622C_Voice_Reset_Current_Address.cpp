// @match Voice_Reset_Current_Address__FP10gc_channel
// 0x802C622C, 80 bytes: Voice_Reset_Current_Address(gc_channel *)
struct gc_channel;
struct gc_channel {
    unsigned long m_0;
    char pad_4[0x18];
    unsigned long m_1C;
};
extern "C" long OSDisableInterrupts(void);
extern "C" void AXSetVoiceCurrentAddr(long, long);
extern "C" void OSRestoreInterrupts(long);
void Voice_Reset_Current_Address(gc_channel *a1) {
    long v1;
    unsigned long v2;
    if (a1 == 0) {
        return;
    }
    v1 = OSDisableInterrupts();
    v2 = a1->m_0;
    if (v2) {
        AXSetVoiceCurrentAddr(v2, a1->m_1C);
    }
    OSRestoreInterrupts(v1);
}
