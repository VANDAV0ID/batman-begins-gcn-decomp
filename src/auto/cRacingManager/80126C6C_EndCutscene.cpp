// @match EndCutscene__14cRacingManager
// 0x80126C6C, 12 bytes: cRacingManager::EndCutscene(void)
struct cRacingManager;
struct cRacingManager {
    void EndCutscene(void);
    char pad_0[0x2A0];
    unsigned char m_2A0;
};
void cRacingManager::EndCutscene(void) {
    m_2A0 = 0;
}
