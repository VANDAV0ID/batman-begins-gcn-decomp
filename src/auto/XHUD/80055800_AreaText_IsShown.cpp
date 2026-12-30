// @match AreaText_IsShown__4XHUD
// 0x80055800, 56 bytes: XHUD::AreaText_IsShown(void)
struct S_v1;
struct XHUD;
struct S_v1 {
    char pad_0[0x77C4];
    unsigned long m_77C4;
};
struct XHUD {
    static unsigned long AreaText_IsShown(void);
};
extern "C" unsigned long gpCtrlBatman;
unsigned long XHUD::AreaText_IsShown(void) {
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 != 0 && (long)v1 != -30656) {
        v2 = 1;
        if ((v1->m_77C4 & 1) == 0) {
            v2 = 0;
        }
        return v2 ^ 1;
    }
    return 0;
}
