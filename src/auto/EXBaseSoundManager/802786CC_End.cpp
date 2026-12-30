// @match End__18EXBaseSoundManager
// 0x802786CC, 52 bytes: EXBaseSoundManager::End(void)
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    void End(void);
    void SendCommand(void *);
};
extern "C" unsigned long lbl_803FC35C;
extern "C" unsigned long lbl_803FC360;
void EXBaseSoundManager::End(void) {
    lbl_803FC35C = 23;
    lbl_803FC360 = 8;
    SendCommand((void *)(char *)&lbl_803FC35C);
}
