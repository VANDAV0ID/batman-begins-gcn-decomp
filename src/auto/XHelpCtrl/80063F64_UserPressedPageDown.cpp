// @match UserPressedPageDown__9XHelpCtrl
// 0x80063F64, 164 bytes: XHelpCtrl::UserPressedPageDown(void)
struct S_at1;
struct XHelpCtrl;
struct XTextHudObj;
struct S_at1 {
    char pad_0[0x50];
    unsigned long m_50;
};
struct XHelpCtrl_base {
    char pad_0[0xA1];
    unsigned char m_A1;
    char pad_A2[0x18];
    short m_BA;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void RemoveAllControlWindows(void);
};
struct XHelpCtrl : XHelpCtrl_base {
    void UserPressedPageDown(void);
    void UpdateWindowSize(long);
    void DoAutoWait(void);
    void SetHelpState(long, long);
    char pad_C0[0x1218];
    unsigned long m_12D8;
};
struct XTextHudObj {
    long MoveToNextPage(signed char);
    long ShowPage(void);
};
void XHelpCtrl::UserPressedPageDown(void) {
    if (m_12D8 != 3) {
        m_A1 = 1;
    }
    RemoveAllControlWindows();
    ((void (*)(char *))(*(S_at1 * *)((char *)this + 188))->m_50)((char *)this);
    ((XTextHudObj *)this)->MoveToNextPage(1);
    UpdateWindowSize(m_BA);
    DoAutoWait();
    ((XTextHudObj *)this)->ShowPage();
    SetHelpState(1, 0);
    m_A1 = 0;
}
