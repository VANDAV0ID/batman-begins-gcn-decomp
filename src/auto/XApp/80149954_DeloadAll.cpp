// @match DeloadAll__4XAppP9EXGeoFile
// 0x80149954, 92 bytes: XApp::DeloadAll(EXGeoFile *)
struct EXGeoFile;
struct EXGeoHeader;
struct XApp;
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXGeoHeader {
    void DeLoadSectionFile(unsigned long) const;
};
struct XApp {
    void DeloadAll(EXGeoFile *);
};
void XApp::DeloadAll(EXGeoFile *a1) {
    EXGeoHeader *v1;
    long v2;
    long v3;
    if (a1 == 0) {
        return;
    }
    v1 = (EXGeoHeader *)a1->m_20;
    if (v1 == 0) {
        return;
    }
    v2 = 32;
    v3 = 0x8000001;
    do {
        v1->DeLoadSectionFile(v3);
        v3 = v3 + 1;
        v2 = v2 + -1;
    } while (v2);
}
