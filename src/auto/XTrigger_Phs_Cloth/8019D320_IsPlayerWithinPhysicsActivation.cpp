// @match IsPlayerWithinPhysicsActivation__18XTrigger_Phs_Cloth
// 0x8019D320, 388 bytes: XTrigger_Phs_Cloth::IsPlayerWithinPhysicsActivation(void)
struct EXVector;
struct S_l8;
struct S_v3;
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
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XTrigger_Phs_Cloth {
    signed char IsPlayerWithinPhysicsActivation(void);
    char pad_0[0x30];
    float m_30;
    char pad_34[0x58];
    unsigned long m_8C;
};
extern "C" char theApp[];
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline void SubFrom(EXVector &a, const EXVector &b) { a.Set(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); }
signed char XTrigger_Phs_Cloth::IsPlayerWithinPhysicsActivation(void) {
    EXVector l8;
    unsigned long v1;
    float v2;
    unsigned long v9;
    float v10;
    float v11;
    unsigned long v12;
    float v13;
    v1 = m_8C;
    if (v1) {
        v2 = (float)(double)(long)v1 * 0.1f;
    } else {
        v2 = 2e+02f;
    }
    if (v2 <= 0.0001f) {
        return 1;
    }
    l8 = *(EXVector *)((char *)this + 48);
    SubFrom(l8, *(EXVector *)((char *)theApp + 520));
    v9 = m_8C;
    v10 = Len2(l8);
    if (v9) {
        v11 = (float)(double)(long)v9 * 0.1f;
    } else {
        v11 = 2e+02f;
    }
    v12 = m_8C;
    if (v12) {
        v13 = (float)(double)(long)v12 * 0.1f;
    } else {
        v13 = 2e+02f;
    }
    return v10 < v11 * v13;
}
