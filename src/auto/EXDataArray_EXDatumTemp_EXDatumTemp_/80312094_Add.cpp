// @match Add__t11EXDataArray2Z11EXDatumTempZR11EXDatumTempR11EXDatumTempi
// 0x80312094, 260 bytes: EXDataArray<EXDatumTemp, EXDatumTemp &>::Add(EXDatumTemp &, int)
struct EXDatumTemp;
struct EXVector;
struct S_copy12;
struct S_v4;
struct S_v8;
struct S_v9;
template <class T0, class T1> struct EXDataArray;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
template <> struct EXDataArray<EXDatumTemp, EXDatumTemp &> {
    unsigned long Add(EXDatumTemp &, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXDatumTemp {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    char pad_14[0x18];
    unsigned short m_2C;
    unsigned char m_2E;
    unsigned char m_2F;
};
struct S_copy12 {
    long m_0[3];
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v8 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    char pad_14[0x18];
    short m_2C;
    unsigned char m_2E;
    unsigned char m_2F;
};
struct S_v9 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
unsigned long EXDataArray<EXDatumTemp, EXDatumTemp &>::Add(EXDatumTemp &a1, int a2) {
    unsigned long v1;
    long v2;
    long v3;
    unsigned long v6;
    long v7;
    S_v8 *v8;
    v1 = m_8;
    v2 = v1 + a2;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    v3 = 0;
    while (v3 < a2) {
        v6 = m_C;
        v7 = (m_8 + v3) * 48;
        v3 = v3 + 1;
        v8 = (S_v8 *)(v7 + v6);
        *(EXVector *)v8 = *(EXVector *)&a1;
        *(EXVector *)((char *)v8 + 16) = *(EXVector *)((char *)&a1 + 16);
        *(S_copy12 *)((char *)v8 + 32) = *(S_copy12 *)((char *)&a1 + 32);
        v8->m_2C = a1.m_2C;
        v8->m_2E = a1.m_2E;
        v8->m_2F = a1.m_2F;
    }
    m_8 += a2;
    return v1;
}
