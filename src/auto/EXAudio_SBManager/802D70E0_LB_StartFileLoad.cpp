// @match LB_StartFileLoad__17EXAudio_SBManagerP11XFileHandlePlPcll
// 0x802D70E0, 240 bytes: EXAudio_SBManager::LB_StartFileLoad(XFileHandle *, long *, char *, long, long)
struct EXAudioBase;
struct EXAudio_SBManager;
struct XFileHandle;
struct EXAudioBase_base {
    char pad_0[0x124F0];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(long);
};
struct EXAudioBase : EXAudioBase_base {
    void SFXprintf(char *, ...);
};
struct EXAudio_SBManager {
    long LB_StartFileLoad(XFileHandle *, long *, char *, long, long);
};
extern "C" EXAudioBase *gpEXAudio;
long EXAudio_SBManager::LB_StartFileLoad(XFileHandle *a1, long *a2, char *a3, long a4, long a5) {
    unsigned long v1;
    long v2;
    long v3;
    unsigned long v4;
    unsigned long v5;
    EXAudioBase *v6;
    v1 = (long)gpEXAudio;
    v2 = 0;
    v3 = ((long (*)(long, char *, long, long))*(unsigned long *)(*(unsigned long *)(v1 + 0x10000 + 9456) + 92))(v1, (char *)a1, 1, -1);
    *(unsigned long *)(char *)a2 = v3;
    if (v3 != -1) {
        v4 = (long)gpEXAudio;
        v2 = ((long (*)(long, long, long))*(unsigned long *)(*(unsigned long *)(v4 + 0x10000 + 9456) + 120))(v4, a4, a5);
        if (v2) {
            v5 = (long)gpEXAudio;
            ((void (*)(long, long, char *, long, long, long))*(unsigned long *)(*(unsigned long *)(v5 + 0x10000 + 9456) + 100))(v5, *(unsigned long *)(char *)a2, (char *)a3, a4, v2, 0x3000000);
        } else {
            gpEXAudio->SFXprintf("ERROR: SFXLoadSoundBank() Failed with psiAsyncCreateBuffer()");
            v6 = gpEXAudio;
            v6->vf_060(*(unsigned long *)(char *)a2);
        }
    }
    return v2;
}
