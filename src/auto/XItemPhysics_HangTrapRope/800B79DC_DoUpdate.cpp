// @match DoUpdate__25XItemPhysics_HangTrapRope
// 0x800B79DC, 120 bytes: XItemPhysics_HangTrapRope::DoUpdate(void)
struct S_v1;
struct XItemPhysics_HangTrapRope;
struct XItemPhysics_RopeBase;
struct S_v1 {
    char pad_0[0x24];
    float m_24;
};
struct XItemPhysics_HangTrapRope_base {
    char pad_0[0xC];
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
    virtual void UpdateEntity(void);
};
struct XItemPhysics_HangTrapRope : XItemPhysics_HangTrapRope_base {
    long DoUpdate(void);
    char pad_10[0x22C];
    unsigned long m_23C;
    char pad_240[0x78];
    unsigned long m_2B8;
};
struct XItemPhysics_RopeBase {
    void DoRopeBaseUpdate(void);
    long TimeForUpdate(void);
};
long XItemPhysics_HangTrapRope::DoUpdate(void) {
    S_v1 *v1;
    if (((XItemPhysics_RopeBase *)this)->TimeForUpdate()) {
        v1 = (S_v1 *)(m_23C + m_2B8 * 344);
        v1->m_24 -= 2e+01f;
        ((XItemPhysics_RopeBase *)this)->DoRopeBaseUpdate();
        UpdateEntity();
    }
    return 1;
}
