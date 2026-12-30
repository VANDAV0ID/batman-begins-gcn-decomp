// @match Voice_Set_Pan__FP10gc_channelf
// 0x802C5DBC, 152 bytes: Voice_Set_Pan(gc_channel *, float)
struct gc_channel;
struct gc_channel {
    unsigned long m_0;
    char pad_4[0xC];
    unsigned char m_10;
};
extern "C" long OSDisableInterrupts(void);
extern "C" void MIXSetPan(long, long);
extern "C" void fn_802C599C(char *);
extern "C" void OSRestoreInterrupts(long);
extern "C" unsigned long GC_Sound_Mode;
void Voice_Set_Pan(gc_channel *a1, float a2) {
    float v1;
    long v2;
    unsigned long v3;
    v1 = a2;
    if (a1 == 0) {
        return;
    }
    v2 = OSDisableInterrupts();
    v3 = a1->m_0;
    if (v3) {
        if (GC_Sound_Mode == 0) {
            v1 = 0.5f;
        }
        if (a1->m_10) {
            MIXSetPan(v3, (long)(v1 * 127.0f));
        }
        fn_802C599C((char *)a1);
    }
    OSRestoreInterrupts(v2);
}
