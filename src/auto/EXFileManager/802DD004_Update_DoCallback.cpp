// @match Update_DoCallback__13EXFileManager
// 0x802DD004, 56 bytes: EXFileManager::Update_DoCallback(void)
struct EXFileManager;
struct EXFileManager {
    void Update_DoCallback(void);
    void CallbackUpdate(void);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x54];
    unsigned char m_C0;
};
void EXFileManager::Update_DoCallback(void) {
    if (m_68 == 0) {
        return;
    }
    if (m_C0) {
        return;
    }
    CallbackUpdate();
}
