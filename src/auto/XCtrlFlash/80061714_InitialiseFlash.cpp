// @match InitialiseFlash__10XCtrlFlashGQ22ex4RGBAT1UlScl
// 0x80061714, 484 bytes: XCtrlFlash::InitialiseFlash(ex::RGBA, ex::RGBA, unsigned long, signed char, long)
struct EXVector;
struct S_v3;
struct S_v4;
struct S_v5;
struct XCtrlBase;
struct XCtrlFlash;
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
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XCtrlBase {
    void ClearCtrlFlag(long);
};
struct XCtrlFlash {
    void InitialiseFlash(ex::RGBA, ex::RGBA, unsigned long, signed char, long);
    char pad_0[0x78];
    float m_78;
    char pad_7C[0xC];
    float m_88;
    char pad_8C[0xC];
    float m_98;
    char pad_9C[0xC];
    unsigned long m_A8;
    unsigned long m_AC;
    unsigned long m_B0;
    unsigned long m_B4;
};
void XCtrlFlash::InitialiseFlash(ex::RGBA a1, ex::RGBA a2, unsigned long a3, signed char a4, long a5) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v6;
    v1 = a1.m_0;
    v2 = a2.m_0;
    (*(EXVector *)((char *)this + 136)).Set((float)(double)(unsigned long)(v1 >> 24) / 255.0f, (float)(double)(unsigned long)((v1 >> 16) & 255) / 255.0f, (float)(double)(unsigned long)((v1 >> 8) & 255) / 255.0f, (float)(double)(unsigned long)(unsigned char)v1 / 255.0f);
    (*(EXVector *)((char *)this + 152)).Set((float)(double)(unsigned long)(v2 >> 24) / 255.0f, (float)(double)(unsigned long)((v2 >> 16) & 255) / 255.0f, (float)(double)(unsigned long)((v2 >> 8) & 255) / 255.0f, (float)(double)(unsigned long)(unsigned char)v2 / 255.0f);
    m_A8 = a3;
    m_AC = 0;
    m_B0 = a5;
    *(EXVector *)((char *)this + 120) = *(EXVector *)((char *)this + 136);
    ((XCtrlBase *)this)->ClearCtrlFlag(0);
    v6 = m_B4;
    m_B4 = v6 | 1;
    if (a4) {
        m_B4 = v6 | 3;
    }
    m_B4 |= 4;
    if (m_A8) {
        return;
    }
    m_A8 = 1;
}
