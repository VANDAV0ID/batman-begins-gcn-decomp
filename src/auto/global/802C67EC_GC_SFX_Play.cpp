// @match GC_SFX_Play__FP10gc_channel
// 0x802C67EC, 96 bytes: GC_SFX_Play(gc_channel *)
struct gc_channel;
struct gc_channel {
    unsigned long m_0;
};
extern "C" long OSDisableInterrupts(void);
extern "C" void fn_802C599C(char *);
extern "C" void AXSetVoiceState(long, long);
void GC_SFX_Validate_Channel(gc_channel *);
extern "C" void OSRestoreInterrupts(long);
void GC_SFX_Play(gc_channel *a1) {
    long v1;
    unsigned long v2;
    long v3;
    v1 = OSDisableInterrupts();
    v2 = a1->m_0;
    v3 = v1;
    if (v2) {
        fn_802C599C((char *)a1);
        AXSetVoiceState(v2, 1);
        GC_SFX_Validate_Channel(a1);
    }
    OSRestoreInterrupts(v3);
}
