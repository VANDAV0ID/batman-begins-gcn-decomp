// @match CheckBlockBtn__17XItemHandler_Hero
// 0x800EBB1C, 108 bytes: XItemHandler_Hero::CheckBlockBtn(void)
struct S_v1;
struct S_v2;
struct XItemHandler_Hero;
struct S_v1 {
    char pad_0[0x41F];
    unsigned char m_41F;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual long vf_02C(long, long);
};
struct S_v2 : S_v2_base {
};
struct XItemHandler_Hero {
    signed char CheckBlockBtn(void);
    char pad_0[0x3E0];
    unsigned long m_3E0;
    char pad_3E4[0xDE5];
    signed char m_11C9;
};
extern "C" unsigned long gpGameWnd;
struct S_wnd {
    char pad_0[0x41F];
    unsigned char m_41F;
};
inline unsigned char Player(void) { unsigned char r = 0; if (gpGameWnd) r = ((S_wnd *)gpGameWnd)->m_41F; return r; }
signed char XItemHandler_Hero::CheckBlockBtn(void) {
    S_v1 *v1;
    v1 = (S_v1 *)gpGameWnd;
    if (((S_v2 *)m_3E0)->vf_02C(Player(), 0x800000)) {
        return m_11C9;
    }
    return 0;
}
