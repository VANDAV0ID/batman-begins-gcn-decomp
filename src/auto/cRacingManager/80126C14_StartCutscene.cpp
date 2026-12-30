// @match StartCutscene__14cRacingManager
// 0x80126C14, 88 bytes: cRacingManager::StartCutscene(void)
struct RumbleEvent;
struct cRacingManager;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<RumbleEvent, RumbleEvent> {
    void Empty(signed char);
};
struct cRacingManager {
    void StartCutscene(void);
    char pad_0[0x124];
    unsigned char m_124;
    char pad_125[0x3];
    unsigned long m_128;
    char pad_12C[0x174];
    unsigned char m_2A0;
};
extern "C" EXDataArray<RumbleEvent, RumbleEvent> *gpPadRumble;
void cRacingManager::StartCutscene(void) {
    m_2A0 = 1;
    if (m_124 == 0) {
        return;
    }
    gpPadRumble->Empty(1);
    m_124 = 0;
    m_128 = 0;
}
