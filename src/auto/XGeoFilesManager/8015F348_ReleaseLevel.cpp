// @match ReleaseLevel__16XGeoFilesManager
// 0x8015F348, 96 bytes: XGeoFilesManager::ReleaseLevel(void)
struct XGeoFilesManager;
struct XGeoFilesManager {
    void ReleaseLevel(void);
    void ReleaseMap(signed char);
};
extern "C" char gTheItemEnv[];
void XGeoFilesManager::ReleaseLevel(void) {
    long v1;
    unsigned long v2;
    v1 = 1;
    v2 = *(unsigned long *)(gTheItemEnv + 8);
    while (v1 < (long)v2) {
        ReleaseMap((signed char)v1);
        v1 = v1 + 1;
    }
    ReleaseMap(-1);
}
