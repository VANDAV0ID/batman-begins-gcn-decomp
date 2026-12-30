// @match GetXtra__C13EXGeoXtraDataUc
// 0x801E26A4, 88 bytes: EXGeoXtraData::GetXtra(unsigned char) const
struct EXGeoXtraData;
struct S_v2;
struct EXGeoXtraData {
    long GetXtra(unsigned char) const;
    char pad_0[0x3];
    unsigned char m_3;
};
struct S_v2 {
    unsigned long m_0;
};
long EXGeoXtraData::GetXtra(unsigned char a1) const {
    unsigned char v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    v1 = m_3;
    if (((v1 >> a1) & 1)) {
        v2 = 0;
        v3 = (long)*(unsigned long *)(char *)this >> 8;
        if (v3) {
            v2 = (S_v2 *)((char *)this + v3);
        }
        if (a1) {
            v4 = a1;
            do {
                v2 = (S_v2 *)((char *)v2 + ((v1 << 2) & 4));
                v1 = (unsigned long)v1 >> 1;
            } while (--v4);
        }
        return (long)((char *)v2 + ((long)v2->m_0 >> 8));
    }
    return 0;
}
