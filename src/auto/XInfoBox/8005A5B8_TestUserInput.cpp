// @match TestUserInput__8XInfoBox
// 0x8005A5B8, 332 bytes: XInfoBox::TestUserInput(void)
struct EXBaseGamePad;
struct S_v10;
struct S_v2;
struct S_v6;
struct S_v7;
struct XInfoBox;
struct XTextHudObj;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXBaseGamePad {
    static unsigned long m_pGamePad;
};
struct S_v10_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(long, long, char *, long);
};
struct S_v10 : S_v10_base {
};
struct S_v2 {
    char pad_0[0x41F];
    unsigned char m_41F;
};
struct S_v6_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(long, long, char *, long);
};
struct S_v6 : S_v6_base {
};
struct S_v7 {
    char pad_0[0x41F];
    unsigned char m_41F;
};
struct XInfoBox {
    void TestUserInput(void);
    unsigned char m_0;
    char pad_1[0x11B7];
    unsigned long m_11B8;
};
struct XTextHudObj {
    long ShowPage(void);
    long MoveToNextPage(signed char);
};
extern "C" unsigned long gpGameWnd;
struct S_wnd {
    char pad_0[0x41F];
    unsigned char m_41F;
};
inline unsigned char Player(void) { unsigned char r = 0; if (gpGameWnd) r = ((S_wnd *)gpGameWnd)->m_41F; return r; }
void XInfoBox::TestUserInput(void) {
    unsigned long v1;
    signed char v5;
    S_v6 *v6;
    S_v10 *v10;
    v1 = EXBaseGamePad::m_pGamePad;
    if (v1 == 0) {
        return;
    }
    v5 = IsSet(At((unsigned long *)((char *)(char *)v1 + 64), Player()), 512);
    if (v5 != 0 && m_0 != 0) {
        if (((XTextHudObj *)this)->MoveToNextPage(1)) {
            v6 = (S_v6 *)m_11B8;
            if (v6) {
                v6->vf_02C(67, 0, (char *)this, 0);
            }
        }
        ((XTextHudObj *)this)->ShowPage();
    }
    if (IsSet(At((unsigned long *)((char *)(char *)v1 + 64), Player()), 256) == 0) {
        return;
    }
    if (m_0 == 0) {
        return;
    }
    if (((XTextHudObj *)this)->MoveToNextPage(0)) {
        v10 = (S_v10 *)m_11B8;
        if (v10) {
            v10->vf_02C(68, 0, (char *)this, 0);
        }
    }
    ((XTextHudObj *)this)->ShowPage();
}
