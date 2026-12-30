// @match GetObjectArrayMemSize__C14EXGeoViewerWndP11EXGeoHeaderUlUl
// 0x801F42D8, 188 bytes: EXGeoViewerWnd::GetObjectArrayMemSize(EXGeoHeader *, unsigned long, unsigned long) const
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct EXGeoViewerWnd;
struct S_v3;
struct S_v6;
struct EXGeoHeader {
    long GeoObjectArray(unsigned long) const;
    long GeoObjectHeader(unsigned long) const;
    long GetDebug(EXGeoObjectHeader *) const;
};
struct EXGeoObjectHeader {
    char pad_0[0x4];
    unsigned short m_4;
};
struct EXGeoViewerWnd {
    long GetObjectArrayMemSize(EXGeoHeader *, unsigned long, unsigned long) const;
};
struct S_v3 {
    short m_0;
};
struct S_v6 {
    char pad_0[0x4];
    unsigned long m_4;
};
long EXGeoViewerWnd::GetObjectArrayMemSize(EXGeoHeader *a1, unsigned long a2, unsigned long a3) const {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    long v4;
    EXGeoObjectHeader *v5;
    S_v6 *v6;
    v1 = a2 | 0x80000000;
    v2 = 0;
    v3 = (S_v3 *)a1->GeoObjectArray(v1);
    if (v3) {
        v4 = 0;
        while (v4 < v3->m_0) {
            v5 = (EXGeoObjectHeader *)a1->GeoObjectHeader(v1 + v4);
            if (a3 == -1 || (v5->m_4 & 32767) == a3) {
                v6 = (S_v6 *)a1->GetDebug(v5);
                if (v6) {
                    v2 = v2 + v6->m_4;
                }
            }
            v4 = v4 + 1;
        }
    }
    return v2;
}
