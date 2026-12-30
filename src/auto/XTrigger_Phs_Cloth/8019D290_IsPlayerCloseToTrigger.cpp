// @match IsPlayerCloseToTrigger__18XTrigger_Phs_Cloth
// 0x8019D290, 144 bytes: XTrigger_Phs_Cloth::IsPlayerCloseToTrigger(void)
struct EXVector;
struct S_l8;
struct S_v1;
struct XTrigger_Phs_Cloth;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XTrigger_Phs_Cloth {
    signed char IsPlayerCloseToTrigger(void);
    char pad_0[0x30];
    float m_30;
    char pad_34[0x44];
    float m_78;
};
extern "C" char theApp[];
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline void SubFrom(EXVector &a, const EXVector &b) { a.Set(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); }
signed char XTrigger_Phs_Cloth::IsPlayerCloseToTrigger(void) {
    EXVector l8;
    S_v1 *v1;
    float v2;
    float v3;
    float v4;
    v1 = (S_v1 *)((char *)this + 48);
    v2 = v1->m_C;
    v3 = v1->m_4;
    v4 = v1->m_8;
    l8 = *(EXVector *)((char *)this + 48);
    SubFrom(l8, *(EXVector *)((char *)theApp + 520));
    return Len2(l8) < m_78;
}
