// @match PurgeFile__16XGeoFilesManagerUl
// 0x8015FF94, 176 bytes: XGeoFilesManager::PurgeFile(unsigned long)
struct EXGeoFile;
struct EXHashCodeFile;
struct S_v1;
struct S_v2;
struct XGeoFilesManager;
struct XStaticFiles;
struct EXGeoFile {
    static void DeLoadGeoFile(unsigned long, signed char);
};
struct EXHashCodeFile {
    static void Debug_HashCodeName(unsigned long);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    char pad_14[0x4];
    unsigned long m_18;
    char pad_1C[0x4];
    unsigned long m_20;
};
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    char pad_C[0x8];
    unsigned long m_14;
    char pad_18[0x10];
    unsigned long m_28;
};
struct XGeoFilesManager {
    void PurgeFile(unsigned long);
    unsigned long m_0;
};
struct XStaticFiles {
    static long IsFileStaticFile(unsigned long);
};
void XGeoFilesManager::PurgeFile(unsigned long a1) {
    S_v1 *v1;
    S_v2 *v2;
    if (XStaticFiles::IsFileStaticFile(a1)) {
        EXHashCodeFile::Debug_HashCodeName(a1);
        return;
    }
    v1 = (S_v1 *)m_0;
    while (v1) {
        if (v1->m_10 == a1) {
            v2 = (S_v2 *)v1->m_20;
            v1->m_C = 0;
            v1->m_8 = 0;
            v1->m_18 = 0;
            while (v2) {
                v2->m_8 = 0;
                v2->m_14 = 0;
                v2->m_28 = 0;
                v2 = (S_v2 *)v2->m_4;
            }
        }
        v1 = (S_v1 *)v1->m_4;
    }
    EXGeoFile::DeLoadGeoFile(a1, 0);
}
