// @match InitLevel__16XGeoFilesManager
// 0x8015EFFC, 72 bytes: XGeoFilesManager::InitLevel(void)
struct S_v2;
struct XGeoFilesManager;
struct S_v2 {
    signed char m_0;
};
struct XGeoFilesManager {
    void InitLevel(void);
    static void ClearStallList(void);
};
void XGeoFilesManager::InitLevel(void) {
    unsigned long v1;
    S_v2 *v2;
    XGeoFilesManager::ClearStallList();
    v1 = 4;
    v2 = (S_v2 *)((char *)this + 11);
    do {
        v2->m_0 = -1;
        v2 = (S_v2 *)((char *)v2 + -1);
    } while (--v1);
}
