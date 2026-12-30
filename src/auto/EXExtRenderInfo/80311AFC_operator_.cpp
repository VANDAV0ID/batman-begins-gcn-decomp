// @match __as__15EXExtRenderInfoR15EXExtRenderInfo
// 0x80311AFC, 204 bytes: EXExtRenderInfo::operator=(EXExtRenderInfo &)
struct EXExtRenderInfo;
struct EXVector;
struct S_v4;
struct S_v6;
struct S_v7;
struct S_v8;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXExtRenderInfo {
    EXExtRenderInfo *operator=(EXExtRenderInfo &);
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x50];
    float m_60;
    char pad_64[0xC];
    float m_70;
    float m_74;
    unsigned long m_78;
    float m_7C;
};
struct S_v4 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v6 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v7 {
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
};
EXExtRenderInfo *EXExtRenderInfo::operator=(EXExtRenderInfo &a1) {
    unsigned long v1;
    EXExtRenderInfo *v2;
    EXExtRenderInfo *v3;
    S_v4 *v4;
    unsigned long v5;
    S_v6 *v6;
    S_v7 *v7;
    S_v8 *v8;
    v1 = 3;
    v2 = this;
    v3 = (EXExtRenderInfo *)&a1;
    do {
        *(EXVector *)v2 = *(EXVector *)v3;
        v3 = (EXExtRenderInfo *)((char *)v3 + 16);
        v2 = (EXExtRenderInfo *)((char *)v2 + 16);
    } while (--v1);
    v4 = (S_v4 *)((char *)this + 48);
    v5 = 3;
    v6 = (S_v6 *)((char *)&a1 + 48);
    v7 = (S_v7 *)((char *)this + 96);
    v8 = (S_v8 *)((char *)&a1 + 96);
    do {
        *(EXVector *)v4 = *(EXVector *)v6;
        v6 = (S_v6 *)((char *)v6 + 16);
        v4 = (S_v4 *)((char *)v4 + 16);
    } while (--v5);
    *(EXVector *)((char *)this + 96) = *(EXVector *)((char *)&a1 + 96);
    m_70 = a1.m_70;
    m_74 = a1.m_74;
    m_78 = a1.m_78;
    m_7C = a1.m_7C;
    return this;
}
