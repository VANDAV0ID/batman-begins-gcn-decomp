// @match UpdateCtrl__10XCtrlFlash
// 0x800613DC, 232 bytes: XCtrlFlash::UpdateCtrl(void)
struct EXVector;
struct S_v4;
struct XCtrlFlash;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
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
struct XCtrlFlash {
    void UpdateCtrl(void);
    void GetCurrentColour(EXVector &);
    void DisableFlash(void);
    char pad_0[0x78];
    float m_78;
    char pad_7C[0x2C];
    unsigned long m_A8;
    unsigned long m_AC;
    char pad_B0[0x4];
    unsigned long m_B4;
};
void XCtrlFlash::UpdateCtrl(void) {
    EXVector l8;
    unsigned long v2;
    v2 = m_B4;
    if (IsSet(v2, 4)) {
        m_B4 = v2 & -5;
        return;
    }
    if (IsSet(v2, 1) == 0) {
        return;
    }
    if (m_A8 <= m_AC) {
        return;
    }
    m_AC += 1;
    GetCurrentColour(l8);
    *(EXVector *)((char *)this + 120) = l8;
    if (IsSet(m_B4, 2) == 0) {
        return;
    }
    if (m_AC < m_A8) {
        return;
    }
    DisableFlash();
}
