// @match StopRumble__14cRacingManager
// 0x80127B14, 72 bytes: cRacingManager::StopRumble(void)
struct RumbleEvent;
struct cRacingManager;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<RumbleEvent, RumbleEvent> {
    void Empty(signed char);
};
struct cRacingManager {
    void StopRumble(void);
    char pad_0[0x124];
    unsigned char m_124;
};
extern "C" EXDataArray<RumbleEvent, RumbleEvent> *gpPadRumble;
void cRacingManager::StopRumble(void) {
    if (m_124) {
        gpPadRumble->Empty(1);
    }
    m_124 = 0;
}
