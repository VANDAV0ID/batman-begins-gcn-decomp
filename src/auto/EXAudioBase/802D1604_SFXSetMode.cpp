// @match SFXSetMode__11EXAudioBasel
// 0x802D1604, 52 bytes: EXAudioBase::SFXSetMode(long)
struct EXAudioBase;
struct EXAudioBase_base {
    char pad_0[0x368];
    unsigned long m_368;
    char pad_36C[0x12184];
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
};
struct EXAudioBase : EXAudioBase_base {
    void SFXSetMode(long);
};
void EXAudioBase::SFXSetMode(long a1) {
    m_368 = a1;
    vf_054();
}
