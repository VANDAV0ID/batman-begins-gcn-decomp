// @match GetPortal__C8EXGeoMapl
// 0x801EF408, 56 bytes: EXGeoMap::GetPortal(long) const
struct EXGeoMap;
struct EXGeoMap {
    long GetPortal(long) const;
    char pad_0[0x38];
    unsigned long m_38;
    unsigned long m_3C;
};
long EXGeoMap::GetPortal(long a1) const {
    long v1;
    char *v2;
    if ((unsigned long)a1 >= m_38) {
        return 0;
    }
    v1 = 0;
    v2 = (char *)this + 60;
    if (m_3C) {
        v1 = (long)(v2 + m_3C);
    }
    return v1 + a1 * 68;
}
