// @match SetFrameAddr__12EXGeoTexturePv
// 0x802E1624, 24 bytes: EXGeoTexture::SetFrameAddr(void *)
struct EXGeoTexture;
struct EXGeoTexture {
    void SetFrameAddr(void *);
    char pad_0[0x20];
    short m_20;
    char pad_22[0xA];
    unsigned long m_2C;
};
void EXGeoTexture::SetFrameAddr(void *a1) {
    m_20 = 0;
    m_2C = (char *)a1 - ((char *)this + 44);
}
