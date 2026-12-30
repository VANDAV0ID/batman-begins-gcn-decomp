// @match Update__9EXTextureSc
// 0x802A5878, 148 bytes: EXTexture::Update(signed char)
struct EXTexture;
struct S_v1;
struct S_v2;
struct EXTexture {
    void Update(signed char);
    unsigned long m_0;
    char pad_4[0x10];
    unsigned long m_14;
    float m_18;
    float m_1C;
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v2 {
    char pad_0[0x8];
    short m_8;
    short m_A;
};
void EXTexture::Update(signed char a1) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_0;
    v2 = 0;
    if (v1) {
        v2 = (S_v2 *)v1->m_C;
    }
    if (v2 == 0) {
        return;
    }
    if ((long)m_14 < 0) {
        return;
    }
    m_18 = (float)(double)v2->m_8 / 3e+04f;
    m_1C = (float)(double)v2->m_A / 3e+04f;
}
