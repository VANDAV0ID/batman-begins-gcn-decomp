// @match psiHasLoadSoundBankFinished__7EXAudio
// 0x8028DE20, 132 bytes: EXAudio::psiHasLoadSoundBankFinished(void)
struct EXAudio;
struct S_at1;
struct EXAudio_base {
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
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual long psiAsyncHasReadFinished(long);
};
struct EXAudio : EXAudio_base {
    long psiHasLoadSoundBankFinished(void);
};
struct S_at1 {
    char pad_0[0x60];
    unsigned long m_60;
};
extern "C" unsigned long lbl_803FB79C;
long EXAudio::psiHasLoadSoundBankFinished(void) {
    if (lbl_803FB79C != -1) {
        if (psiAsyncHasReadFinished(lbl_803FB79C)) {
            ((void (*)(char *, long))(*(S_at1 * *)((char *)this + 74992))->m_60)((char *)this, lbl_803FB79C);
            lbl_803FB79C = -1;
            return 1;
        }
        return 0;
    }
    return 1;
}
