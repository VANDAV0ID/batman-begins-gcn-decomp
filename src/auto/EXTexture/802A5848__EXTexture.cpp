// @match _._9EXTexture
// 0x802A5848, 48 bytes: EXTexture::~EXTexture(void)
struct EXBaseTexture;
struct EXTexture;
struct EXBaseTexture {
    ~EXBaseTexture(void);
    char pad_0[0x28];
    virtual void vf_008(void);
};
struct EXTexture : EXBaseTexture {
    ~EXTexture(void);
    virtual void vf_00C(void);
};
EXTexture::~EXTexture(void) {
}
