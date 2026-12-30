// @match InitMapSubFiles__16XGeoFilesManagerSc
// 0x8015F298, 176 bytes: XGeoFilesManager::InitMapSubFiles(signed char)
struct EXFileSys;
struct S_v1;
struct XFileInfo;
struct XGeoFilesManager;
struct EXFileSys {
    static void WaitSync(signed char);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
    char pad_10[0x4];
    signed char m_14;
    char pad_15[0x3];
    unsigned long m_18;
};
struct XFileInfo {
    void CheckForSubFiles(signed char);
    void UpdateDynamicSubFiles(void);
};
struct XGeoFilesManager {
    void InitMapSubFiles(signed char);
    void GetLevelMapSectionsLoaded(void);
    unsigned long m_0;
};
void XGeoFilesManager::InitMapSubFiles(signed char a1) {
    S_v1 *v1;
    EXFileSys::WaitSync(1);
    GetLevelMapSectionsLoaded();
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    do {
        if ((v1->m_18 & 16)) {
            if (v1->m_C == 1) {
                v1->m_C = 2;
            }
            ((XFileInfo *)v1)->CheckForSubFiles(1);
            v1->m_18 &= -17;
        }
        if ((v1->m_18 & 32) != 0 && v1->m_14 == a1) {
            ((XFileInfo *)v1)->UpdateDynamicSubFiles();
        }
        v1 = (S_v1 *)v1->m_4;
    } while (v1);
}
