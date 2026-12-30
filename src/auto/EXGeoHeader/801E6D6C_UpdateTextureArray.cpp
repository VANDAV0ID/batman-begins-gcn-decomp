// @match UpdateTextureArray__C11EXGeoHeader
// 0x801E6D6C, 144 bytes: EXGeoHeader::UpdateTextureArray(void) const
struct EXBaseTexture;
struct EXGeoHeader;
struct EXGeoTextureHeader;
struct S_EXGeoHeader_34;
struct EXBaseTexture {
    void UpdatePtrs(EXGeoTextureHeader *, signed char);
};
struct EXGeoHeader {
    void UpdateTextureArray(void) const;
    char pad_0[0x30];
    unsigned long m_30;
    S_EXGeoHeader_34 *m_34;
    char pad_38[0x84];
    unsigned long m_BC;
};
struct S_EXGeoHeader_34 {
    char pad_0[0x8];
    unsigned long m_8;
};
void EXGeoHeader::UpdateTextureArray(void) const {
    long v1;
    unsigned long v2;
    char *v3;
    long v4;
    EXGeoTextureHeader *v5;
    v1 = 0;
    v2 = m_BC;
    v3 = (char *)this + 188;
    if (v2) {
        v1 = (long)(v3 + v2);
    }
    v4 = 0;
    if ((unsigned long)v4 >= m_30) {
        return;
    }
    v5 = (EXGeoTextureHeader *)v1;
    do {
        ((EXBaseTexture *)(*(unsigned long *)((((unsigned long)v4 >> 4) & 0xFFFFFFC) + m_34->m_8) + (v4 & 63) * 52))->UpdatePtrs(v5, 0);
        v4 = v4 + 1;
        v5 = (EXGeoTextureHeader *)((char *)v5 + 28);
    } while ((unsigned long)v4 < m_30);
}
