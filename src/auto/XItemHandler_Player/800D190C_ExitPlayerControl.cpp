// @match ExitPlayerControl__19XItemHandler_Player
// 0x800D190C, 80 bytes: XItemHandler_Player::ExitPlayerControl(void)
struct XApp;
struct XItemHandler_Player;
struct XApp {
    void LockPlayerControls(signed char, unsigned long);
};
struct XItemHandler_Player {
    void ExitPlayerControl(void);
    char pad_0[0x3FC];
    unsigned long m_3FC;
    char pad_400[0x18];
    unsigned long m_418;
    char pad_41C[0x524];
    unsigned long m_940;
    char pad_944[0x148];
    unsigned long m_A8C;
};
extern "C" char theApp[];
void XItemHandler_Player::ExitPlayerControl(void) {
    m_A8C = 0;
    m_3FC = 0;
    m_418 = 0;
    ((XApp *)theApp)->LockPlayerControls(1, -1);
    m_940 = 0;
}
