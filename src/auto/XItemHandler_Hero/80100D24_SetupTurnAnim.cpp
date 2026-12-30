// @match SetupTurnAnim__17XItemHandler_Hero
// 0x80100D24, 304 bytes: XItemHandler_Hero::SetupTurnAnim(void)
struct S_v3;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_v3 {
    unsigned long m_0;
};
struct XItemHandler_Hero_base {
    char pad_0[0x4];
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
    virtual void ForceModeChange(unsigned long);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void SetupTurnAnim(void);
    long GetMoveIndex(void);
    char pad_8[0x480];
    float m_488;
    char pad_48C[0x8];
    float m_494;
    char pad_498[0x46C];
    unsigned long m_904;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long, float *);
    void SetupDepthPtr(float *, unsigned long);
};
extern "C" float fmodf(float, float);
extern "C" float fmodf(float, float);
inline float FMod(float a, float b) { return fmodf(a, b); }
void XItemHandler_Hero::SetupTurnAnim(void) {
    long v1;
    float v2;
    S_v3 *v3;
    float v4;
    v1 = GetMoveIndex();
    v2 = m_494 - m_488;
    v3 = (S_v3 *)"\t";
    if ((float)__builtin_fabs(v2) < 3.1415927f) {
        v4 = v2;
    } else {
        v4 = FMod(v2, 6.2831855f);
        if (!((float)__builtin_fabs(v4) < 3.1415927f)) {
            if (v2 >= 0.0f) {
                v4 = v4 - 6.2831855f;
            } else {
                v4 = v4 + 6.2831855f;
            }
        }
    }
    if (v4 > 0.0f) {
        v3 = (S_v3 *)"\t";
    }
    if (v1) {
        ((XItemHandler_Player *)this)->SetupAnim(*(unsigned long *)((char *)v3 + (v1 << 2)), (float *)((char *)this + 1180));
        return;
    }
    ForceModeChange(v3->m_0);
    ((XItemHandler_Player *)this)->SetupDepthPtr((float *)((char *)this + 1180), 0);
    ((XItemHandler_Player *)this)->SetupDepthPtr((float *)((char *)this + 1180), 1);
    m_904 = v1;
}
