// @match SetDatumCapsule__10XDatumTempUlR8EXVectorT2ffUs
// 0x80160540, 108 bytes: XDatumTemp::SetDatumCapsule(unsigned long, EXVector &, EXVector &, float, float, unsigned short)
struct EXVector;
struct S_v1;
struct XDatumTemp;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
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
struct XDatumTemp {
    void SetDatumCapsule(unsigned long, EXVector &, EXVector &, float, float, unsigned short);
    void SetDatumCapsuleDirection(EXVector &);
    unsigned long m_0;
    char pad_4[0x4];
    float m_8;
    char pad_C[0x1C];
    float m_28;
    float m_2C;
    char pad_30[0x4];
    short m_34;
    unsigned char m_36;
    unsigned char m_37;
};
void XDatumTemp::SetDatumCapsule(unsigned long a1, EXVector &a2, EXVector &a3, float a4, float a5, unsigned short a6) {
    m_0 = a1;
    m_37 = 3;
    m_34 = a6;
    m_36 = 0;
    *(EXVector *)((char *)this + 8) = a2;
    m_28 = a4;
    m_2C = a5;
    SetDatumCapsuleDirection(a3);
}
