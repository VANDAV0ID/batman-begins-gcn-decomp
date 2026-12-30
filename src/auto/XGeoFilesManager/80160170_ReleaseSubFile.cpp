// @match ReleaseSubFile__16XGeoFilesManagerUlUlUl
// 0x80160170, 264 bytes: XGeoFilesManager::ReleaseSubFile(unsigned long, unsigned long, unsigned long)
struct EXGeoFile;
struct EXGeoHeader;
struct S_v2;
struct S_v3;
struct XFileInfo;
struct XGeoFilesManager;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoHeader {
    void DeLoadSectionFile(unsigned long) const;
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v3 {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x8];
    unsigned long m_14;
    char pad_18[0x10];
    unsigned long m_28;
};
struct XFileInfo {
    long GetSubFileInfo(unsigned long);
};
struct XGeoFilesManager {
    void ReleaseSubFile(unsigned long, unsigned long, unsigned long);
    long GetFileInfo(unsigned long, signed char);
    void ReleaseFile(unsigned long, unsigned long);
};
void XGeoFilesManager::ReleaseSubFile(unsigned long a1, unsigned long a2, unsigned long a3) {
    XFileInfo *v1;
    S_v2 *v2;
    S_v3 *v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    EXGeoHeader *v7;
    v1 = (XFileInfo *)GetFileInfo(a1, -1);
    v2 = (S_v2 *)EXGeoFile::GetGeoFile(a1);
    if (v1 == 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    v3 = (S_v3 *)v1->GetSubFileInfo(a2);
    if (v3 == 0) {
        return;
    }
    if ((a3 & 2)) {
        v3->m_14 = 0;
        v3->m_28 &= -2;
    } else {
        if ((v3->m_28 & 1)) {
            return;
        }
        v4 = v3->m_14;
        if ((long)v4 > 0) {
            v3->m_14 = v4 + -1;
        }
    }
    v5 = v3->m_14;
    if (v5 == 0) {
        v6 = 0;
        if (v2) {
            v6 = v2->m_20;
        }
        if (v6) {
            v3->m_8 = v5;
            v7 = 0;
            if (v2) {
                v7 = (EXGeoHeader *)v2->m_20;
            }
            v7->DeLoadSectionFile(a2);
        }
    }
    ReleaseFile(a1, 0);
}
