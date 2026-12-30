// @match ButtonPressed__22XGameController_PlayerUcUl
// 0x800D3308, 120 bytes: XGameController_Player::ButtonPressed(unsigned char, unsigned long)
struct S_g_391650;
struct S_gpPlayerItem;
struct S_v2;
struct XGameController_Player;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct S_g_391650 {
    char pad_0[0x8A];
    unsigned char m_8A;
    char pad_8B[0x5];
    unsigned long m_90;
    char pad_94[0x2B4];
};
struct S_gpPlayerItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2 {
    char pad_0[0x97C];
    unsigned long m_97C;
};
struct XGameController_Player {
    long ButtonPressed(unsigned char, unsigned long);
    char pad_0[0x8];
    unsigned long m_8;
};
extern "C" S_g_391650 theApp;
extern "C" S_gpPlayerItem *gpPlayerItem;
long XGameController_Player::ButtonPressed(unsigned char a1, unsigned long a2) {
    unsigned long v1;
    S_v2 *v2;
    if (m_8 == 0) {
        return 0;
    }
    v1 = theApp.m_90 & a2;
    if (v1 == 0) {
        if (theApp.m_8A) {
            v2 = (S_v2 *)gpPlayerItem->m_14C;
            if ((v2->m_97C & a2)) {
                v2->m_97C = v1;
                return 1;
            }
        }
        if ((At((unsigned long *)((char *)(char *)m_8 + 720), a1) & a2)) {
            return 1;
        }
    }
    return 0;
}
