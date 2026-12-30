// @match GC_SFX_Pause__FP10gc_channel
// 0x802C68A0, 100 bytes: GC_SFX_Pause(gc_channel *)
struct S_v3;
struct gc_channel;
struct S_v3 {
    char pad_0[0x146];
    unsigned short m_146;
};
struct gc_channel {
    unsigned long m_0;
    char pad_4[0x14];
    unsigned char m_18;
};
extern "C" long OSDisableInterrupts(void);
extern "C" void AXSetVoiceState(char *, long);
extern "C" void OSRestoreInterrupts(long);
unsigned short GC_SFX_Pause(gc_channel *a1) {
    unsigned short v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    v2 = OSDisableInterrupts();
    v3 = (S_v3 *)a1->m_0;
    if (v3) {
        v1 = v3->m_146;
        if (v1 == 1) {
            a1->m_18 = v1;
            AXSetVoiceState((char *)v3, 0);
        }
    }
    OSRestoreInterrupts(v2);
    return v1;
}
