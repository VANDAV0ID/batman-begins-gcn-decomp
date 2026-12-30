// @match ProcessUserResponse__10XButtonSupl
// 0x8005E348, 92 bytes: XButtonSup::ProcessUserResponse(long)
struct S_XButtonSup_BC;
struct XButtonSup;
struct S_XButtonSup_BC {
    char pad_0[0x5C];
    unsigned long m_5C;
    unsigned long m_60;
    unsigned long m_64;
};
struct XButtonSup_base {
    char pad_0[0xBC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void UserPressedControl(long);
};
struct XButtonSup : XButtonSup_base {
    void ProcessUserResponse(long);
};
void XButtonSup::ProcessUserResponse(long a1) {
    if (a1 != -2) {
        if (a1 != -1) {
            goto L5;
        }
        ((void (*)(void))(*(S_XButtonSup_BC * *)((char *)this + 188))->m_5C)();
    } else {
        ((void (*)(void))(*(S_XButtonSup_BC * *)((char *)this + 188))->m_60)();
    }
    return;
L5:;
    UserPressedControl(a1);
}
