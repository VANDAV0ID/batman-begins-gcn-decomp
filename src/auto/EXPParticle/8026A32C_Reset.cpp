// @match Reset__11EXPParticle
// 0x8026A32C, 84 bytes: EXPParticle::Reset(void)
struct EXPParticle;
struct S_v1;
struct S_v2;
struct EXPParticle {
    void Reset(void);
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    char pad_14[0xC];
    float m_20;
    char pad_24[0xC];
    float m_30;
    float m_34;
    unsigned long m_38;
};
struct S_v1 {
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
void EXPParticle::Reset(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)((char *)this + 16);
    m_C = 0.0f;
    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v2 = (S_v2 *)((char *)this + 32);
    v1->m_C = 0.0f;
    v1->m_8 = 0.0f;
    v1->m_4 = 0.0f;
    m_10 = 0.0f;
    v2->m_C = 0.0f;
    v2->m_8 = 0.0f;
    v2->m_4 = 0.0f;
    m_20 = 0.0f;
    m_30 = 0.0f;
    m_34 = 0.0f;
    m_38 = 0;
}
