// @match Close__10EXDebugWnd
// 0x801D0ED0, 84 bytes: EXDebugWnd::Close(void)
struct EXBaseDisplay;
struct EXDebugWnd;
struct EXWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void RemoveWnd(EXWnd *);
};
struct EXDebugWnd {
    void Close(void);
    void SaveState(void);
    char pad_0[0x6C];
    unsigned long m_6C;
    char pad_70[0x14D];
    unsigned char m_1BD;
};
void EXDebugWnd::Close(void) {
    EXBaseDisplay::m_pDisplay->RemoveWnd((EXWnd *)this);
    if (m_1BD == 0) {
        m_6C |= 0x20000;
    }
    SaveState();
}
