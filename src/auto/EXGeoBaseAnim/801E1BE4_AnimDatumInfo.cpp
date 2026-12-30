// @match AnimDatumInfo__C13EXGeoBaseAnim
// 0x801E1BE4, 32 bytes: EXGeoBaseAnim::AnimDatumInfo(void) const
struct EXGeoBaseAnim;
struct EXGeoBaseAnim {
    long AnimDatumInfo(void) const;
    char pad_0[0x30];
    unsigned long m_30;
};
long EXGeoBaseAnim::AnimDatumInfo(void) const {
    long v1;
    char *v2;
    v1 = 0;
    v2 = (char *)this + 48;
    if (m_30) {
        v1 = (long)(v2 + m_30);
    }
    return v1;
}
