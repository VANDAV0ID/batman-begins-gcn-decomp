// @match ButtonsPressed__22XGameController_PlayerUc
// 0x800D32D0, 56 bytes: XGameController_Player::ButtonsPressed(unsigned char)
struct EXBaseGamePad;
struct XGameController_Player;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXBaseGamePad {
    static unsigned long m_pGamePad;
};
struct XGameController_Player {
    unsigned long ButtonsPressed(unsigned char);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long XGameController_Player::ButtonsPressed(unsigned char a1) {
    unsigned long v1;
    if (m_8 == 0) {
        v1 = EXBaseGamePad::m_pGamePad;
        m_8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return At((unsigned long *)((char *)(char *)m_8 + 64), a1);
}
