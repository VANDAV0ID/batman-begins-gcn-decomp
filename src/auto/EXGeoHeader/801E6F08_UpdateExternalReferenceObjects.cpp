// @match UpdateExternalReferenceObjects__C11EXGeoHeader
// 0x801E6F08, 196 bytes: EXGeoHeader::UpdateExternalReferenceObjects(void) const
struct EXBaseTexture;
struct EXGeoHeader;
struct EXGeoTextureHeader;
struct S_EXGeoHeader_34;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXBaseTexture {
    void UpdatePtrs(EXGeoTextureHeader *, signed char);
};
struct EXGeoHeader {
    void UpdateExternalReferenceObjects(void) const;
    char pad_0[0x34];
    S_EXGeoHeader_34 *m_34;
    char pad_38[0x84];
    unsigned long m_BC;
    char pad_C0[0x8];
    unsigned long m_C8;
    unsigned long m_CC;
};
struct S_EXGeoHeader_34 {
    char pad_0[0x8];
    unsigned long m_8;
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
void EXGeoHeader::UpdateExternalReferenceObjects(void) const {
    long v1;
    long v4;
    unsigned long v9;
    unsigned long v10;
    v1 = (long)RelGet((char *)this + 188);
    v4 = 0;
    while (v4 < (long)m_C8) {
        v9 = At((unsigned long *)RelGet((char *)this + 204), v4);
        if ((v9 & 0x7F000000) == 0x6000000) {
            v10 = v9 & 0xFFFFFF;
            ((EXBaseTexture *)(*(unsigned long *)(((v10 >> 4) & 0xFFFFC) + m_34->m_8) + (v9 & 63) * 52))->UpdatePtrs((EXGeoTextureHeader *)(v1 + v10 * 28), 1);
        }
        v4 = v4 + 1;
    }
}
