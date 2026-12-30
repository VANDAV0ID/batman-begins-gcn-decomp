// @match Voice_Set_SRC__FPQ22gc6_AXVPB
// 0x802C61BC, 112 bytes: Voice_Set_SRC(gc::_AXVPB *)
struct S_l8;
struct gc;
struct gc {
    struct _AXVPB;
};
struct S_l8 {
    short m_0;
    short m_2;
    short m_4;
    short m_6;
    short m_8;
    short m_A;
    short m_C;
    char pad_E[0x2];
};
extern "C" long OSDisableInterrupts(void);
extern "C" void AXSetVoiceSrc(char *, char *);
extern "C" void OSRestoreInterrupts(long);
void Voice_Set_SRC(gc::_AXVPB *a1) {
    S_l8 l8;
    long v1;
    v1 = OSDisableInterrupts();
    l8.m_0 = 1;
    l8.m_2 = 0;
    l8.m_4 = 0;
    l8.m_6 = 0;
    l8.m_8 = 0;
    l8.m_A = 0;
    l8.m_C = 0;
    if (a1) {
        AXSetVoiceSrc((char *)a1, (char *)&l8);
    }
    OSRestoreInterrupts(v1);
}
