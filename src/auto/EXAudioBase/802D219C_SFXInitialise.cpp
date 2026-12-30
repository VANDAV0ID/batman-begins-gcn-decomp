// @match SFXInitialise__11EXAudioBase
// 0x802D219C, 188 bytes: EXAudioBase::SFXInitialise(void)
struct EXAudioBase;
struct EXAudioBase_base {
    char pad_0[0x368];
    unsigned long m_368;
    char pad_36C[0x440];
    unsigned long m_7AC;
    char pad_7B0[0x11D40];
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
    virtual void vf_054(long);
    virtual void vf_058(long);
};
struct EXAudioBase : EXAudioBase_base {
    void SFXInitialise(void);
    void SFXprintf(char *, ...);
    void ES_FadeReset(void);
};
extern "C" EXAudioBase *gpEXAudio;
extern "C" unsigned long lbl_803FBC30;
void EXAudioBase::SFXInitialise(void) {
    if (lbl_803FBC30) {
        gpEXAudio->SFXprintf("AUDIO ERROR: SFXInitialise() should only be called once! Please stop calling me!");
        return;
    }
    lbl_803FBC30 = 1;
    vf_054(m_368);
    vf_048();
    vf_040();
    m_7AC = 1;
    ES_FadeReset();
    vf_058(0);
}
