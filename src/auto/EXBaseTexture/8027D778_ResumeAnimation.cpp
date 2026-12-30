// @match ResumeAnimation__13EXBaseTexture
// 0x8027D778, 20 bytes: EXBaseTexture::ResumeAnimation(void)
struct EXBaseTexture;
struct EXBaseTexture {
    void ResumeAnimation(void);
    char pad_0[0x14];
    unsigned long m_14;
};
void EXBaseTexture::ResumeAnimation(void) {
    m_14 = (m_14 & 0xBFFFFFFF) | 0x20000000;
}
