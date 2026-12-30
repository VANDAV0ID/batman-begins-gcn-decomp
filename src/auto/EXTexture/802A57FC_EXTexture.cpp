// @match __9EXTexture
// 0x802A57FC, 76 bytes: EXTexture::EXTexture(void)
struct EXBaseTexture;
struct EXTexture;
struct EXBaseTexture {
    EXBaseTexture(void);
    char pad_0[0x28];
    virtual void vf_008(void);
};
struct EXTexture : EXBaseTexture {
    EXTexture(void);
    virtual void vf_00C(void);
    float m_2C;
    float m_30;
};
EXTexture::EXTexture(void) {
    m_2C = 0.0f;
    m_30 = 0.0f;
}
