// @match GetDebug__C14EXGeoViewerWndP9EXGeoFileii
// 0x801F4394, 80 bytes: EXGeoViewerWnd::GetDebug(EXGeoFile *, int, int) const
struct EXGeoFile;
struct EXGeoHeader;
struct EXGeoViewerWnd;
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXGeoHeader {
    long GetObjectDebug(unsigned long) const;
};
struct EXGeoViewerWnd {
    long GetDebug(EXGeoFile *, int, int) const;
    long GetObjectHashRef(EXGeoFile *, int, int) const;
};
long EXGeoViewerWnd::GetDebug(EXGeoFile *a1, int a2, int a3) const {
    long v1;
    EXGeoHeader *v2;
    v1 = GetObjectHashRef(a1, a2, a3);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    if (a1 == 0) {
        return v2->GetObjectDebug(v1);
    }
    v2 = (EXGeoHeader *)a1->m_20;
    return v2->GetObjectDebug(v1);
}
