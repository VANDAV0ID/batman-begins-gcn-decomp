// @match SetRuntimeValues__18EXGeoTextureHeaderP12EXGeoTextureUsUsUlUl
// 0x801F1FFC, 40 bytes: EXGeoTextureHeader::SetRuntimeValues(EXGeoTexture *, unsigned short, unsigned short, unsigned long, unsigned long)
struct EXGeoTexture;
struct EXGeoTextureHeader;
struct EXGeoTextureHeader {
    void SetRuntimeValues(EXGeoTexture *, unsigned short, unsigned short, unsigned long, unsigned long);
    unsigned long m_0;
    short m_4;
    short m_6;
    char pad_8[0x4];
    EXGeoTexture *m_C;
    short m_10;
    short m_12;
    unsigned long m_14;
    unsigned long m_18;
};
void EXGeoTextureHeader::SetRuntimeValues(EXGeoTexture *a1, unsigned short a2, unsigned short a3, unsigned long a4, unsigned long a5) {
    m_0 = 0;
    m_4 = 0;
    m_6 = 0;
    m_C = a1;
    m_10 = a2;
    m_12 = a3;
    m_14 = a4;
    m_18 = a5;
}
