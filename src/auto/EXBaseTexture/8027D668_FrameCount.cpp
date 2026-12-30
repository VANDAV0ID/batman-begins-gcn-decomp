// @match FrameCount__C13EXBaseTexture
// 0x8027D668, 24 bytes: EXBaseTexture::FrameCount(void) const
struct EXBaseTexture;
struct S_v1;
struct EXBaseTexture {
    unsigned char FrameCount(void) const;
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v1 {
    char pad_0[0xC];
    unsigned char m_C;
};
unsigned char EXBaseTexture::FrameCount(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_4;
    if (v1 == 0) {
        return 1;
    }
    return v1->m_C;
}
