// @match ReleaseSkinSections__12XEnemyHelperP13CharacterInfo
// 0x8003DB30, 144 bytes: XEnemyHelper::ReleaseSkinSections(CharacterInfo *)
struct CharacterInfo;
struct EXGeoFile;
struct XEnemyHelper;
struct XGeoFilesManager;
struct CharacterInfo {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
};
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct XEnemyHelper {
    static void ReleaseSkinSections(CharacterInfo *);
    static void ReleaseSkinSection(EXGeoFile *, unsigned long, unsigned long);
};
struct XGeoFilesManager {
    void ReleaseFile(unsigned long, unsigned long);
};
extern "C" char gGeoFileManager[];
void XEnemyHelper::ReleaseSkinSections(CharacterInfo *a1) {
    EXGeoFile *v1;
    unsigned long v2;
    unsigned long v3;
    if (a1 == 0) {
        return;
    }
    v1 = (EXGeoFile *)EXGeoFile::GetGeoFile(a1->m_8);
    if (v1 == 0) {
        return;
    }
    XEnemyHelper::ReleaseSkinSection(v1, a1->m_C, a1->m_18);
    v2 = a1->m_10;
    if (v2 != -1) {
        XEnemyHelper::ReleaseSkinSection(v1, v2, a1->m_1C);
    }
    v3 = a1->m_14;
    if (v3 != -1) {
        XEnemyHelper::ReleaseSkinSection(v1, v3, a1->m_20);
    }
    ((XGeoFilesManager *)gGeoFileManager)->ReleaseFile(a1->m_8, 0);
}
