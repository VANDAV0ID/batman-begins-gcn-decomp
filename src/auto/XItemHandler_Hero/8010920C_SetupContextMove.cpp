// @match SetupContextMove__17XItemHandler_HeroP8XTrigger
// 0x8010920C, 444 bytes: XItemHandler_Hero::SetupContextMove(XTrigger *)
struct EXVector;
struct S_v4;
struct S_v5;
struct S_v6;
struct S_v7;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger;
inline unsigned long Hash09(unsigned long h) { if ((h & 0xFFFF0000) == 0x09000000 && (h & 0xFFFF)) return h; return 0; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v7 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Hero_base {
    unsigned long m_0;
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
    virtual void vf_098(void);
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void vf_0B4(void);
    virtual void vf_0B8(void);
    virtual void vf_0BC(void);
    virtual void vf_0C0(void);
    virtual void vf_0C4(void);
    virtual void vf_0C8(void);
    virtual void vf_0CC(void);
    virtual void SetupIdleAnim(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void SetupContextMove(XTrigger *);
    void SetupMoveAnim(void);
    char pad_8[0x468];
    unsigned long m_470;
    char pad_474[0x28];
    float m_49C;
    char pad_4A0[0x24];
    float m_4C4;
    float m_4C8;
    char pad_4CC[0x564];
    float m_A30;
    char pad_A34[0x58];
    XTrigger *m_A8C;
    float m_A90;
    char pad_A94[0xC];
    unsigned long m_AA0;
    char pad_AA4[0x64];
    unsigned long m_B08;
};
struct XItemHandler_Player {
    void DoFindContextDest(signed char);
};
struct XTrigger {
    char pad_0[0x58];
    unsigned long m_58;
    char pad_5C[0x2C];
    unsigned long m_88;
    unsigned long m_8C;
};
float GCSqrtf(float);
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
void XItemHandler_Hero::SetupContextMove(XTrigger *a1) {
    unsigned long v3;
    S_v4 *v4;
    S_v7 *v7;
    if (a1->m_58 != 0x1E000005) {
        return;
    }
    if (IsSet(a1->m_88, 1024)) {
        m_4C8 = 0.0f;
        m_4C4 = 0.0f;
    }
    m_A8C = a1;
    m_470 = 61;
    v3 = a1->m_8C;
    m_AA0 = Hash09(v3);
    ((XItemHandler_Player *)this)->DoFindContextDest(0);
    v4 = (S_v4 *)m_0;
    v7 = (S_v7 *)((char *)this + 2608);
    *(EXVector *)((char *)this + 2608) = VSub(*(EXVector *)((char *)v4 + 208), *(EXVector *)((char *)this + 2704));
    m_B08 = 0;
    m_49C = 0.5f;
    if (GCSqrtf(v7->m_8 * v7->m_8 + (m_A30 * m_A30 + v7->m_4 * v7->m_4)) < 0.025f) {
        SetupIdleAnim();
        return;
    }
    SetupMoveAnim();
}
