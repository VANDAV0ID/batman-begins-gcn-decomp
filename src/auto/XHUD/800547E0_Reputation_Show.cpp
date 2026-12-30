// @match Reputation_Show__4XHUDf
// 0x800547E0, 80 bytes: XHUD::Reputation_Show(float)
struct S_v1;
struct XHUD;
struct S_v1_base {
    char pad_0[0x64];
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
    virtual void vf_040(float);
};
struct S_v1 : S_v1_base {
};
struct XHUD {
    void Reputation_Show(float);
    static long GetHudControl(long);
};
void XHUD::Reputation_Show(float a1) {
    S_v1 *v1;
    v1 = (S_v1 *)XHUD::GetHudControl(0x1000D);
    if (v1 == 0) {
        return;
    }
    v1->vf_040(a1);
}
