// @match TestVisInput__10XVisHudObj
// 0x80065CE4, 128 bytes: XVisHudObj::TestVisInput(void)
struct EXBaseGamePad;
struct S_v1;
struct S_v2;
struct XVisHudObj;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXBaseGamePad {
    static unsigned long m_pGamePad;
};
struct S_v1 {
    char pad_0[0x40];
    unsigned long m_40[1];
};
struct S_v2 {
    char pad_0[0x41F];
    unsigned char m_41F;
};
struct XVisHudObj {
    void TestVisInput(void);
    void FastEffectFinish(void);
    long GetEffectState(void);
};
extern "C" unsigned long gpGameWnd;
struct S_wnd {
    char pad_0[0x41F];
    unsigned char m_41F;
};
inline unsigned char Player(void) { unsigned char r = 0; if (gpGameWnd) r = ((S_wnd *)gpGameWnd)->m_41F; return r; }
void XVisHudObj::TestVisInput(void) {
    S_v1 *v1;
    S_v2 *v2;
    if (GetEffectState() == 0) {
        return;
    }
    v1 = (S_v1 *)EXBaseGamePad::m_pGamePad;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)gpGameWnd;
    if (IsSet(At((unsigned long *)((char *)v1 + 64), Player()), 61440) == 0) {
        return;
    }
    FastEffectFinish();
}
