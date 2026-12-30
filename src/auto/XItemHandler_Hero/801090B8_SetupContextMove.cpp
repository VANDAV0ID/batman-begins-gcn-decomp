// @match SetupContextMove__17XItemHandler_HeroUl
// 0x801090B8, 340 bytes: XItemHandler_Hero::SetupContextMove(unsigned long)
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct XItemHandler_Hero;
struct XItemHandler_Player;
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
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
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
    void SetupContextMove(unsigned long);
    void SetupMoveAnim(void);
    char pad_8[0x410];
    unsigned long m_418;
    char pad_41C[0x54];
    unsigned long m_470;
    char pad_474[0x28];
    float m_49C;
    char pad_4A0[0x590];
    float m_A30;
    char pad_A34[0x58];
    unsigned long m_A8C;
    float m_A90;
    char pad_A94[0xC];
    unsigned long m_AA0;
    char pad_AA4[0x64];
    unsigned long m_B08;
};
struct XItemHandler_Player {
    void DoFindContextDest(signed char);
};
float GCSqrtf(float);
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
void XItemHandler_Hero::SetupContextMove(unsigned long a1) {
    S_v1 *v1;
    S_v4 *v4;
    m_AA0 = a1;
    m_470 = 61;
    m_A8C = m_418;
    ((XItemHandler_Player *)this)->DoFindContextDest(0);
    v1 = (S_v1 *)m_0;
    v4 = (S_v4 *)((char *)this + 2608);
    *(EXVector *)((char *)this + 2608) = VSub(*(EXVector *)((char *)v1 + 208), *(EXVector *)((char *)this + 2704));
    m_B08 = 0;
    m_49C = 0.5f;
    if (GCSqrtf(v4->m_8 * v4->m_8 + (m_A30 * m_A30 + v4->m_4 * v4->m_4)) < 0.025f) {
        SetupIdleAnim();
        return;
    }
    SetupMoveAnim();
}
