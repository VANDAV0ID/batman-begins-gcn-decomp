// @match DoUpdate__16XGeoFilesManager
// 0x8015F8EC, 184 bytes: XGeoFilesManager::DoUpdate(void)
struct S_v1;
struct XFileInfo;
struct XGeoFilesManager;
inline unsigned long Bits(unsigned long a, unsigned long b) { return a & b; }
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
    char pad_10[0x8];
    unsigned long m_18;
};
struct XFileInfo {
    void QueueIt(signed char);
    void CheckForSubFiles(signed char);
    void UpdateDynamicSubFiles(void);
};
struct XGeoFilesManager {
    void DoUpdate(void);
    void GetLevelMapSectionsLoaded(void);
    unsigned long m_0;
};
extern "C" char theApp[];
void XGeoFilesManager::DoUpdate(void) {
    S_v1 *v1;
    unsigned long v2;
    GetLevelMapSectionsLoaded();
    if (*(unsigned char *)(theApp + 539) == 0) {
        return;
    }
    v1 = (S_v1 *)m_0;
    while (v1) {
        v2 = v1->m_18;
        if (Bits(v2, 1) != 0 || Bits(v2, 16) != 0) {
            ((XFileInfo *)v1)->QueueIt(0);
        }
        if (v1->m_C == 2 && (v1->m_18 & 16) != 0) {
            ((XFileInfo *)v1)->CheckForSubFiles(1);
            v1->m_18 &= -17;
        }
        if ((v1->m_18 & 32)) {
            ((XFileInfo *)v1)->UpdateDynamicSubFiles();
        }
        v1 = (S_v1 *)v1->m_4;
    }
}
