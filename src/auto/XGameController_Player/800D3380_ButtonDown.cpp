// @match ButtonDown__22XGameController_PlayerUcUl
// 0x800D3380, 60 bytes: XGameController_Player::ButtonDown(unsigned char, unsigned long)
struct XGameController_Player;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct XGameController_Player {
    long ButtonDown(unsigned char, unsigned long);
    char pad_0[0x8];
    unsigned long m_8;
};
extern "C" char theApp[];
long XGameController_Player::ButtonDown(unsigned char a1, unsigned long a2) {
    unsigned long v1;
    if ((*(unsigned long *)(theApp + 144) & a2) == 0) {
        v1 = m_8;
        if (v1 != 0 && (At((unsigned long *)((char *)(char *)v1 + 656), a1) & a2) != 0) {
            return 1;
        }
    }
    return 0;
}
