// @match Config_GetDefault_SoundMode__15XMemcardManager
// 0x800A1F64, 16 bytes: XMemcardManager::Config_GetDefault_SoundMode(void)
struct XMemcardManager;
struct XMemcardManager {
    static unsigned long Config_GetDefault_SoundMode(void);
    static unsigned long gp_MemcardManager;
};
unsigned long XMemcardManager::Config_GetDefault_SoundMode(void) {
    return *(unsigned long *)(XMemcardManager::gp_MemcardManager + 0x10000 + -30448);
}
