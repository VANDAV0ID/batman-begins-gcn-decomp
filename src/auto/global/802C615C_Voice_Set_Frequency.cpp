// @match Voice_Set_Frequency__FPQ22gc6_AXVPBf
// 0x802C615C, 96 bytes: Voice_Set_Frequency(gc::_AXVPB *, float)
struct gc;
struct gc {
    struct _AXVPB;
    struct _AXVPB;
};
extern "C" long OSDisableInterrupts(void);
extern "C" void AXSetVoiceSrcRatio(char *, float);
extern "C" void OSRestoreInterrupts(long);
void Voice_Set_Frequency(gc::_AXVPB *a1, float a2) {
    long v1;
    v1 = OSDisableInterrupts();
    if (a1) {
        AXSetVoiceSrcRatio((char *)a1, a2 / 3.2e+04f);
    }
    OSRestoreInterrupts(v1);
}
