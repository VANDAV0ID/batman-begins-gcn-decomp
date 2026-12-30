// @match Add__t11EXDataArray2Z16EX6DAnimBodyInfoZR16EX6DAnimBodyInfoR16EX6DAnimBodyInfoi
// 0x8030E354, 292 bytes: EXDataArray<EX6DAnimBodyInfo, EX6DAnimBodyInfo &>::Add(EX6DAnimBodyInfo &, int)
struct EX6DAnimBodyInfo;
struct EXVector;
struct S_v11;
struct S_v13;
struct S_v14;
struct S_v5;
struct S_v6;
template <class T0, class T1> struct EXDataArray;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EX6DAnimBodyInfo {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    unsigned char m_10;
    unsigned char m_11;
    char pad_12[0x2];
    float m_14;
    float m_18;
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0x4];
    float m_28;
    char pad_2C[0xC];
    float m_38;
};
template <> struct EXDataArray<EX6DAnimBodyInfo, EX6DAnimBodyInfo &> {
    unsigned long Add(EX6DAnimBodyInfo &, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v11 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
    unsigned char m_10;
    unsigned char m_11;
    char pad_12[0x2];
    float m_14;
    float m_18;
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0x4];
    float m_28;
    char pad_2C[0xC];
    float m_38;
};
struct S_v13 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v14 {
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
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
unsigned long EXDataArray<EX6DAnimBodyInfo, EX6DAnimBodyInfo &>::Add(EX6DAnimBodyInfo &a1, int a2) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    long v4;
    unsigned long v7;
    unsigned long v8;
    float v9;
    long v10;
    S_v11 *v11;
    float v12;
    float v15;
    float v16;
    unsigned char v17;
    unsigned char v18;
    float v19;
    float v20;
    unsigned long v21;
    unsigned long v22;
    unsigned long v31;
    v1 = m_8;
    v2 = m_0;
    v3 = v1 + a2;
    if (v3 > (long)v2) {
        GrowArray(v3);
    }
    v4 = 0;
    while (v4 < a2) {
        v7 = m_8;
        v8 = m_C;
        v9 = a1.m_0;
        v10 = (v7 + v4) * 72;
        v4 = v4 + 1;
        *(float *)(v10 + v8) = v9;
        v11 = (S_v11 *)(v10 + v8);
        v12 = a1.m_4;
        v11->m_4 = v12;
        v15 = a1.m_8;
        v11->m_8 = v15;
        v16 = a1.m_C;
        v11->m_C = v16;
        v17 = a1.m_10;
        v11->m_10 = v17;
        v18 = a1.m_11;
        v11->m_11 = v18;
        v19 = a1.m_14;
        v11->m_14 = v19;
        v20 = a1.m_18;
        v11->m_18 = v20;
        v21 = a1.m_1C;
        v11->m_1C = v21;
        v22 = a1.m_20;
        v11->m_20 = v22;
        *(EXVector *)((char *)v11 + 40) = *(EXVector *)((char *)&a1 + 40);
        *(EXVector *)((char *)v11 + 56) = *(EXVector *)((char *)&a1 + 56);
    }
    v31 = m_8;
    m_8 = v31 + a2;
    return v1;
}
