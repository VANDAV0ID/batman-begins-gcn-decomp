// @match _._13EXBaseTexture
// 0x8027D458, 52 bytes: EXBaseTexture::~EXBaseTexture(void)
struct EXBaseTexture;
struct EXBaseTexture {
    ~EXBaseTexture(void);
    char pad_0[0x28];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXBaseTexture::~EXBaseTexture(void) {
}
