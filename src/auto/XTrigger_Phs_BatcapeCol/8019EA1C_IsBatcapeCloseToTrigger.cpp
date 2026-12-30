// @match IsBatcapeCloseToTrigger__23XTrigger_Phs_BatcapeCol
// 0x8019EA1C, 204 bytes: XTrigger_Phs_BatcapeCol::IsBatcapeCloseToTrigger(void)
struct EXVector;
struct S_g_3905C0;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct XBatCape;
struct XTrigger_Phs_BatcapeCol;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_g_3905C0 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_l8 {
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
struct XBatCape {
    long CapeCreated(void);
};
struct XTrigger_Phs_BatcapeCol {
    signed char IsBatcapeCloseToTrigger(void);
    char pad_0[0x10];
    float m_10;
    char pad_14[0x64];
    float m_78;
};
extern "C" S_g_3905C0 gBatCape;
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline void SubFrom(EXVector &a, const EXVector &b) { a.Set(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); }
signed char XTrigger_Phs_BatcapeCol::IsBatcapeCloseToTrigger(void) {
    EXVector l8;
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    float v4;
    float v5;
    float v6;
    if (((XBatCape *)(char *)&gBatCape)->CapeCreated() == 0) {
        return 0;
    }
    v1 = (S_v1 *)gBatCape.m_C;
    v2 = (S_v2 *)((char *)this + 16);
    v3 = (S_v3 *)((char *)v1 + 208);
    v4 = v3->m_C;
    v5 = v3->m_4;
    v6 = v3->m_8;
    l8 = *(EXVector *)((char *)v1 + 208);
    SubFrom(l8, *(EXVector *)((char *)this + 16));
    return Len2(l8) < m_78;
    return 0;
}
