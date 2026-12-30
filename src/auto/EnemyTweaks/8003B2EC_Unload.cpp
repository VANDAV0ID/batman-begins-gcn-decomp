// @match Unload__11EnemyTweaks
// 0x8003B2EC, 84 bytes: EnemyTweaks::Unload(void)
struct EnemyTweaks;
struct XGeoFilesManager;
struct EnemyTweaks {
    void Unload(void);
    unsigned long m_0;
};
struct XGeoFilesManager {
    void ReleaseFile(unsigned long, unsigned long);
};
extern "C" char gGeoFileManager[];
void EnemyTweaks::Unload(void) {
    if (m_0 == 0) {
        return;
    }
    ((XGeoFilesManager *)gGeoFileManager)->ReleaseFile(0x1090004, 0);
    m_0 = 0;
}
