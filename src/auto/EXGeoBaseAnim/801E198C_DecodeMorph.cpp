// @match DecodeMorph__C13EXGeoBaseAnimlUl
// 0x801E198C, 156 bytes: EXGeoBaseAnim::DecodeMorph(long, unsigned long) const
struct EXGeoBaseAnim;
struct EXGeoHeader;
struct S_v1;
struct S_v3;
struct EXGeoBaseAnim {
    S_v3 *DecodeMorph(long, unsigned long) const;
    long AllocSeqMemory(EXGeoHeader *, long) const;
    void DecompressMorph(long, float *) const;
    char pad_0[0x14];
    unsigned char m_14;
    unsigned char m_15;
    unsigned short m_16;
    char pad_18[0x4];
    unsigned long m_1C;
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v3 {
    char pad_0[0x1];
    unsigned char m_1;
};
S_v3 *EXGeoBaseAnim::DecodeMorph(long a1, unsigned long a2) const {
    S_v1 *v1;
    EXGeoHeader *v2;
    S_v3 *v3;
    v1 = (S_v1 *)m_1C;
    v2 = 0;
    if (v1) {
        v2 = (EXGeoHeader *)v1->m_20;
    }
    v3 = (S_v3 *)AllocSeqMemory(v2, a1);
    if (v3 != 0 && v3->m_1 == 0) {
        v3->m_1 = 1;
        if (m_16) {
            DecompressMorph(a1, (float *)((char *)v3 + ((m_14 + m_15 << 4) + 80)));
        }
    }
    return v3;
}
