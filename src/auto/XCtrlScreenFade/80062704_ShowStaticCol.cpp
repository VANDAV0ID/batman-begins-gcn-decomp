// @match ShowStaticCol__15XCtrlScreenFadeGQ22ex4RGBA
// 0x80062704, 280 bytes: XCtrlScreenFade::ShowStaticCol(ex::RGBA)
struct EXVector;
struct S_l8;
struct S_v2;
struct XCtrlBase;
struct XCtrlScreenFade;
struct ex;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct ex {
    struct RGBA;
    struct RGBA {
        unsigned long m_0;
    };
};
struct S_l8 {
    S_l8(void) {}
    S_l8(const S_l8 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    unsigned long m_0;
    long m_4;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XCtrlBase {
    void ClearCtrlFlag(long);
};
struct XCtrlScreenFade {
    void ShowStaticCol(ex::RGBA);
    char pad_0[0x5C];
    unsigned long m_5C;
    char pad_60[0x8];
    float m_68;
    char pad_6C[0x1C];
    float m_88;
    float m_8C;
    char pad_90[0x8];
    unsigned long m_98;
    unsigned char m_9C;
};
void XCtrlScreenFade::ShowStaticCol(ex::RGBA a1) {
    S_l8 l8;
    unsigned long v1;
    v1 = a1.m_0;
    l8.m_0 = v1;
    m_88 = 0.0f;
    m_9C = 1;
    m_8C = 0.0f;
    (*(EXVector *)((char *)this + 104)).Set((float)(double)(unsigned long)(v1 >> 24) / 255.0f, (float)(double)(unsigned long)((v1 >> 16) & 255) / 255.0f, (float)(double)(unsigned long)((v1 >> 8) & 255) / 255.0f, (float)(double)(unsigned long)*(unsigned char *)((char *)&l8 + 3) / 255.0f);
    m_5C = l8.m_0;
    m_98 = (m_98 & -3) | 1;
    ((XCtrlBase *)this)->ClearCtrlFlag(0);
    m_98 &= -9;
}
