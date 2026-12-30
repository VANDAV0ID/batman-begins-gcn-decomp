// @match StartRumble__14cRacingManagerScfff
// 0x80127A38, 220 bytes: cRacingManager::StartRumble(signed char, float, float, float)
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
    void StartRumble(signed char, float, float, float);
    char pad_0[0x54];
    unsigned long m_54;
    char pad_58[0xC0];
    unsigned char m_118;
    char pad_119[0xB];
    unsigned char m_124;
    char pad_125[0x3];
    unsigned long m_128;
    char pad_12C[0x43];
    unsigned char m_16F;
};
extern "C" EXDataArray<RumbleEvent, RumbleEvent> *gpPadRumble;
void cRacingManager::StartRumble(signed char a1, float a2, float a3, float a4) {
    unsigned long v1;
    if (m_16F) {
        return;
    }
    if (m_118) {
        return;
    }
    v1 = m_54;
    if (v1 == 5) {
        return;
    }
    if (v1 == 3) {
        return;
    }
    if (m_124 == 0) {
        gpPadRumble->Empty(1);
        ((Rumble *)gpPadRumble)->Add(a1, a2, a3, a4, 0.0f, 0.0f, 0, 0);
        m_124 = 1;
        m_128 = 3;
        return;
    }
    m_128 = 3;
}
