// @match Config_GetDefault_WidescreenSetting__15XMemcardManager
// 0x800A1F84, 8 bytes: XMemcardManager::Config_GetDefault_WidescreenSetting(void)
struct XMemcardManager;
struct XMemcardManager {
    static long Config_GetDefault_WidescreenSetting(void);
};
long XMemcardManager::Config_GetDefault_WidescreenSetting(void) {
    return 0;
}
