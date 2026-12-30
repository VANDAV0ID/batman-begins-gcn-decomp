// @match DoRopeBaseUpdate__21XItemPhysics_RopeBase
// 0x800B1828, 156 bytes: XItemPhysics_RopeBase::DoRopeBaseUpdate(void)
struct S_o0_230;
struct S_v3;
struct S_v4;
struct XItemPhysics_RopeBase;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct S_o0_230 {
    char pad_0[0x8];
    unsigned long m_8;
    S_v3 *m_C;
};
struct S_v3 {
    char pad_0[0x20];
    float m_20;
    char pad_24[0x134];
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemPhysics_RopeBase_base {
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
    virtual void ApplyForces(void);
};
struct XItemPhysics_RopeBase : XItemPhysics_RopeBase_base {
    void DoRopeBaseUpdate(void);
    void DoIntegration(void);
    void DoConstraints(void);
};
void XItemPhysics_RopeBase::DoRopeBaseUpdate(void) {
    long v1;
    S_v3 *v3;
    S_v4 *v4;
    ApplyForces();
    DoIntegration();
    v1 = 0;
    while (v1 < (long)Obj((S_o0_230 *)((char *)this + 560))->m_8) {
        v3 = &At(Obj((S_o0_230 *)((char *)this + 560))->m_C, v1);
        v4 = (S_v4 *)((char *)v3 + 32);
        v4->m_C = 0.0f;
        v4->m_8 = 0.0f;
        v4->m_4 = 0.0f;
        v3->m_20 = 0.0f;
        v1 = v1 + 1;
    }
    DoConstraints();
}
