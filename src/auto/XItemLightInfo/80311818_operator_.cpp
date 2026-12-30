// @match __as__14XItemLightInfoR14XItemLightInfo
// 0x80311818, 420 bytes: XItemLightInfo::operator=(XItemLightInfo &)
struct EXExtRenderInfo;
struct EXVector;
struct S_v1;
struct S_v10;
struct S_v11;
struct S_v12;
struct S_v13;
struct S_v14;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct S_v7;
struct S_v8;
struct S_v9;
struct XItemLightInfo;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXExtRenderInfo {
    long operator=(EXExtRenderInfo &);
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v10 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x10];
    unsigned long m_20;
    unsigned long m_24;
    unsigned char m_28;
    unsigned char m_29;
};
struct S_v11 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v12 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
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
struct S_v2 {
    char pad_0[0x4];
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
struct S_v6 {
    char pad_0[0x4];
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
struct S_v9 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x10];
    unsigned long m_20;
    unsigned long m_24;
    unsigned char m_28;
    unsigned char m_29;
};
struct XItemLightInfo {
    XItemLightInfo *operator=(XItemLightInfo &);
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    char pad_14[0xC];
    float m_20;
    char pad_24[0xC];
    float m_30;
    char pad_34[0xC];
    float m_40;
    char pad_44[0xC];
    float m_50;
    float m_54;
    float m_58;
    char pad_5C[0xC];
    float m_68;
    char pad_6C[0x9C];
    float m_108;
};
XItemLightInfo *XItemLightInfo::operator=(XItemLightInfo &a1) {
    S_v9 *v9;
    S_v10 *v10;
    *(EXVector *)this = *(EXVector *)&a1;
    v9 = (S_v9 *)((char *)&a1 + 88);
    v10 = (S_v10 *)((char *)this + 88);
    *(EXVector *)((char *)this + 16) = *(EXVector *)((char *)&a1 + 16);
    *(EXVector *)((char *)this + 32) = *(EXVector *)((char *)&a1 + 32);
    *(EXVector *)((char *)this + 48) = *(EXVector *)((char *)&a1 + 48);
    *(EXVector *)((char *)this + 64) = *(EXVector *)((char *)&a1 + 64);
    m_50 = a1.m_50;
    m_54 = a1.m_54;
    *(EXVector *)((char *)this + 88) = *(EXVector *)((char *)&a1 + 88);
    *(EXVector *)((char *)this + 104) = *(EXVector *)((char *)&a1 + 104);
    v10->m_20 = v9->m_20;
    v10->m_24 = v9->m_24;
    v10->m_28 = v9->m_28;
    v10->m_29 = v9->m_29;
    ((EXExtRenderInfo *)((char *)this + 136))->operator=(*(EXExtRenderInfo *)((char *)&a1 + 136));
    *(EXVector *)((char *)this + 264) = *(EXVector *)((char *)&a1 + 264);
    return this;
}
