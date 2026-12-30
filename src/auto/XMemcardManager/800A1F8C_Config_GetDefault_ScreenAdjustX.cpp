// @match Config_GetDefault_ScreenAdjustX__15XMemcardManager
// 0x800A1F8C, 8 bytes: XMemcardManager::Config_GetDefault_ScreenAdjustX(void)
struct XMemcardManager;
struct XMemcardManager {
    static long Config_GetDefault_ScreenAdjustX(void);
};
long XMemcardManager::Config_GetDefault_ScreenAdjustX(void) {
    return 0;
}
