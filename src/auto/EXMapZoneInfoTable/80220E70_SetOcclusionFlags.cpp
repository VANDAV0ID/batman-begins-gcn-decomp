// @match SetOcclusionFlags__18EXMapZoneInfoTablePUlSc
// 0x80220E70, 180 bytes: EXMapZoneInfoTable::SetOcclusionFlags(unsigned long *, signed char)
struct EXMapZoneInfoTable;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXMapZoneInfoTable {
    void SetOcclusionFlags(unsigned long *, signed char);
    char pad_0[0x218];
    unsigned char m_218;
};
void EXMapZoneInfoTable::SetOcclusionFlags(unsigned long *a1, signed char a2) {
    char *v1;
    unsigned char v4;
    char *v5;
    char *v10;
    long v11;
    long v12;
    long v13;
    if (a2) {
        v1 = (char *)this + 504;
        v11 = 0;
        while (v11 < 8) {
            At((unsigned long *)v1, v11) = At((unsigned long *)v1, v11) | At(a1, v11);
            v11 = v11 + 1;
        }
        m_218 = 2;
        return;
    }
    v4 = m_218;
    switch ((long)v4) {
    case 0:
        v5 = (char *)this + 504;
        v12 = 0;
        while (v12 < 8) {
            At((unsigned long *)v5, v12) = At((unsigned long *)v5, v12) | At(a1, v12);
            v12 = v12 + 1;
        }
        m_218 = 1;
        return;
    case 1:
        v13 = 0;
        v10 = (char *)this + 504;
        while (v13 < 8) {
            At((unsigned long *)v10, v13) = At((unsigned long *)v10, v13) & At(a1, v13);
            v13 = v13 + 1;
        }
        break;
    case 2:
    default:
        return;
    }
}
