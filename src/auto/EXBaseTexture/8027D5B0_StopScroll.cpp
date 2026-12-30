// @match StopScroll__13EXBaseTexture
// 0x8027D5B0, 32 bytes: EXBaseTexture::StopScroll(void)
struct EXBaseTexture;
struct EXBaseTexture {
    void StopScroll(void);
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
    float m_1C;
};
void EXBaseTexture::StopScroll(void) {
    m_18 = 0.0f;
    m_1C = 0.0f;
    m_14 |= 0x80000000;
}
