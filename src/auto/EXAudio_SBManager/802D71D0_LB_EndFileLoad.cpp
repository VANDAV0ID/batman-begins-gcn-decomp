// @match LB_EndFileLoad__17EXAudio_SBManagerl
// 0x802D71D0, 52 bytes: EXAudio_SBManager::LB_EndFileLoad(long)
struct EXAudio_SBManager;
struct S_v1;
struct EXAudio_SBManager {
    void LB_EndFileLoad(long);
};
struct S_v1_base {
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
};
struct S_v1 : S_v1_base {
};
extern "C" unsigned long gpEXAudio;
void EXAudio_SBManager::LB_EndFileLoad(long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)gpEXAudio;
    v1->vf_060();
}
