// @match GetLeftAnalogXY__22XGameController_PlayerR9EXVector2
// 0x800D3028, 124 bytes: XGameController_Player::GetLeftAnalogXY(EXVector2 &)
struct EXVector2;
struct S_el0;
struct S_p64;
struct S_v2;
struct XGameController_Player;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXVector2 {
    float m_0;
    float m_4;
};
struct S_el0 {
    long m_0[16];
};
struct S_p64 {
    float m_0;
    float m_4;
    char pad_8[0x38];
};
struct S_v2 {
    char pad_0[0x41F];
    unsigned char m_41F;
};
struct XGameController_Player {
    void GetLeftAnalogXY(EXVector2 &);
    char pad_0[0x8];
    unsigned long m_8;
};
extern "C" unsigned long gpGameWnd;
extern "C" char theApp[];
struct S_wnd {
    char pad_0[0x41F];
    unsigned char m_41F;
};
inline unsigned char Player(void) { unsigned char r = 0; if (gpGameWnd) r = ((S_wnd *)gpGameWnd)->m_41F; return r; }
void XGameController_Player::GetLeftAnalogXY(EXVector2 &a1) {
    unsigned long v1;
    v1 = m_8;
    if (v1 != 0 && (*(unsigned long *)(theApp + 144) & 64) == 0) {
        a1.m_0 = At((S_p64 *)((char *)(char *)v1 + 128), Player()).m_0;
        a1.m_4 = -At((S_p64 *)((char *)(char *)m_8 + 128), Player()).m_4;
        return;
    }
    a1.m_0 = 0.0f;
    a1.m_4 = 0.0f;
}
