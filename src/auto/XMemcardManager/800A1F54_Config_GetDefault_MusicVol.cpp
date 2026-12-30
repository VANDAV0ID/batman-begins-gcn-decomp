// @match Config_GetDefault_MusicVol__15XMemcardManager
// 0x800A1F54, 8 bytes: XMemcardManager::Config_GetDefault_MusicVol(void)
struct XMemcardManager;
struct XMemcardManager {
    static long Config_GetDefault_MusicVol(void);
};
long XMemcardManager::Config_GetDefault_MusicVol(void) {
    return 80;
}
