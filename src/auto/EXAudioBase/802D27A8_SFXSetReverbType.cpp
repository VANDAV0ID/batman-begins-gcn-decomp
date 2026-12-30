// @match SFXSetReverbType__11EXAudioBase14SFXREVERBTYPES
// 0x802D27A8, 48 bytes: EXAudioBase::SFXSetReverbType(SFXREVERBTYPES)
struct EXAudioBase;
enum SFXREVERBTYPES { SFXREVERBTYPES_0 };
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
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void psiSetReverbType(SFXREVERBTYPES);
};
struct EXAudioBase : EXAudioBase_base {
    void SFXSetReverbType(SFXREVERBTYPES);
};
void EXAudioBase::SFXSetReverbType(SFXREVERBTYPES a1) {
    psiSetReverbType((SFXREVERBTYPES)a1);
}
