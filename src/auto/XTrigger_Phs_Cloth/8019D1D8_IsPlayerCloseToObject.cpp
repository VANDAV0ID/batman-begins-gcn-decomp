// @match IsPlayerCloseToObject__18XTrigger_Phs_Cloth
// 0x8019D1D8, 184 bytes: XTrigger_Phs_Cloth::IsPlayerCloseToObject(void)
struct EXVector;
struct XClothPhysics;
struct XTrigger_Phs_Cloth;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct XClothPhysics {
    EXVector GetPosition(void);
    long ObjectCreated(void);
};
struct XTrigger_Phs_Cloth {
    signed char IsPlayerCloseToObject(void);
    char pad_0[0x78];
    float m_78;
};
extern "C" char theApp[];
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline void SubFrom(EXVector &a, const EXVector &b) { a.Set(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); }
signed char XTrigger_Phs_Cloth::IsPlayerCloseToObject(void) {
    if (((XClothPhysics *)((char *)this + 304))->ObjectCreated() == 0) {
        return 0;
    }
    EXVector l8 = ((XClothPhysics *)((char *)this + 304))->GetPosition();
    SubFrom(l8, *(EXVector *)((char *)theApp + 520));
    return Len2(l8) < m_78;
    return 0;
}
