// @match PauseAnimation__13EXBaseTexture
// 0x8027D768, 16 bytes: EXBaseTexture::PauseAnimation(void)
struct EXBaseTexture;
struct EXBaseTexture {
    void PauseAnimation(void);
    char pad_0[0x14];
    unsigned long m_14;
};
void EXBaseTexture::PauseAnimation(void) {
    m_14 |= 0x40000000;
}
