// @match Load__11EnemyTweaks
// 0x8003B294, 88 bytes: EnemyTweaks::Load(void)
struct EnemyTweaks;
struct XGeoFilesManager;
struct EnemyTweaks {
    long Load(void);
    void Unload(void);
    unsigned long m_0;
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
};
extern "C" char gGeoFileManager[];
long EnemyTweaks::Load(void) {
    long v1;
    Unload();
    v1 = ((XGeoFilesManager *)gGeoFileManager)->GetFile(0x1090004, 0);
    m_0 = v1;
    if (v1 == 0) {
        return 0;
    }
    return 1;
}
