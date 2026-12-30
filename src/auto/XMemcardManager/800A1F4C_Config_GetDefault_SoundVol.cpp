// @match Config_GetDefault_SoundVol__15XMemcardManager
// 0x800A1F4C, 8 bytes: XMemcardManager::Config_GetDefault_SoundVol(void)
struct XMemcardManager;
struct XMemcardManager {
    static long Config_GetDefault_SoundVol(void);
};
long XMemcardManager::Config_GetDefault_SoundVol(void) {
    return 100;
}
