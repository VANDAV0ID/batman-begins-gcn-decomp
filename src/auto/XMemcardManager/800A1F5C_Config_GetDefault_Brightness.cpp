// @match Config_GetDefault_Brightness__15XMemcardManager
// 0x800A1F5C, 8 bytes: XMemcardManager::Config_GetDefault_Brightness(void)
struct XMemcardManager;
struct XMemcardManager {
    static long Config_GetDefault_Brightness(void);
};
long XMemcardManager::Config_GetDefault_Brightness(void) {
    return 100;
}
