// @match Update__17EXAudio_SBManager
// 0x802D631C, 52 bytes: EXAudio_SBManager::Update(void)
struct EXAudio_SBManager;
struct EXAudio_SBManager {
    void Update(void);
    void UnLoadSoundBankUpdate(void);
    void LoadSoundBankUpdate(void);
};
void EXAudio_SBManager::Update(void) {
    UnLoadSoundBankUpdate();
    LoadSoundBankUpdate();
}
