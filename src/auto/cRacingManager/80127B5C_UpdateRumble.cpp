// @match UpdateRumble__14cRacingManager
// 0x80127B5C, 196 bytes: cRacingManager::UpdateRumble(void)
struct Rumble;
struct RumbleEvent;
struct XItem;
struct cRacingManager;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<RumbleEvent, RumbleEvent> {
    void Empty(signed char);
};
struct Rumble {
    void Add(signed char, float, float, float, float, float, XItem *, unsigned char);
};
struct cRacingManager {
    void UpdateRumble(void);
    void StopRumble(void);
    char pad_0[0x118];
    unsigned char m_118;
    char pad_119[0xB];
    unsigned char m_124;
    char pad_125[0x3];
    unsigned long m_128;
    char pad_12C[0x43];
    unsigned char m_16F;
};
extern "C" EXDataArray<RumbleEvent, RumbleEvent> *gpPadRumble;
void cRacingManager::UpdateRumble(void) {
    unsigned long v1;
    unsigned long v2;
    if (m_16F != 0 || m_118 != 0) {
        StopRumble();
        return;
    }
    if (m_124) {
        v1 = m_128;
        if (v1 == 0) {
            gpPadRumble->Empty(1);
            m_124 = v1;
            ((Rumble *)gpPadRumble)->Add(1, 1e+02f, 0.0f, 0.15f, 0.0f, 0.0f, 0, 0);
        }
    }
    v2 = m_128 + -1;
    m_128 = v2;
    if ((long)v2 >= 0) {
        return;
    }
    m_128 = 0;
}
