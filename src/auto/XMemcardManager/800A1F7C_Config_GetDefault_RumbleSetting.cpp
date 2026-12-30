// @match Config_GetDefault_RumbleSetting__15XMemcardManager
// 0x800A1F7C, 8 bytes: XMemcardManager::Config_GetDefault_RumbleSetting(void)
struct XMemcardManager;
struct XMemcardManager {
    static long Config_GetDefault_RumbleSetting(void);
};
long XMemcardManager::Config_GetDefault_RumbleSetting(void) {
    return 1;
}
