// @match Config_GetDefault_SubTitles__15XMemcardManager
// 0x800A1F74, 8 bytes: XMemcardManager::Config_GetDefault_SubTitles(void)
struct XMemcardManager;
struct XMemcardManager {
    long Config_GetDefault_SubTitles(void);
};
long XMemcardManager::Config_GetDefault_SubTitles(void) {
    return 1;
}
