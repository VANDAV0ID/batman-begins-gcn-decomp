// @match SetZoneLoaded__13EXMapZoneInfoP11EXGeoHeaderSc
// 0x80220F64, 160 bytes: EXMapZoneInfo::SetZoneLoaded(EXGeoHeader *, signed char)
struct EXGDiDataArray;
struct EXGeoHeader;
struct EXMapZoneInfo;
struct S_o0_44;
template <class T> inline T *Obj(T *p) { return p; }
struct EXGDiDataArray {
    void RemoveAll(void);
};
struct EXMapZoneInfo {
    long SetZoneLoaded(EXGeoHeader *, signed char);
    char pad_0[0x6A];
    unsigned char m_6A;
};
struct S_o0_44 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
long EXMapZoneInfo::SetZoneLoaded(EXGeoHeader *a1, signed char a2) {
    long v1;
    long v2;
    if (a2) {
        if (m_6A) {
            goto L4;
        }
        v1 = 1;
        goto L9;
    }
    if (m_6A == 0) {
L4:;
        return 0;
    }
    v2 = 0;
    while (v2 < (long)Obj((S_o0_44 *)((char *)this + 68))->m_8) {
        ((EXGDiDataArray *)(Obj((S_o0_44 *)((char *)this + 68))->m_C + v2 * 8))->RemoveAll();
        v2 = v2 + 1;
    }
    v1 = 0;
L9:;
    m_6A = v1;
    return 1;
}
