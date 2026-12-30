// @match Initialise__10XButtonSup
// 0x8005DC64, 268 bytes: XButtonSup::Initialise(void)
struct S_o0_10C8;
struct S_o1_538;
struct S_o2_640;
struct S_o3_674;
struct XButton;
struct XButtonSup;
struct XCtrlManager;
struct XPosCtrl;
template <class T> inline T *Obj(T *p) { return p; }
struct S_o0_10C8 {
    char pad_0[0x64];
    void *m_64;
    XButtonSup *m_68;
};
struct S_o1_538 {
    char pad_0[0x28];
    unsigned long m_28;
};
struct S_o2_640 {
    char pad_0[0x28];
    unsigned long m_28;
};
struct XButton {
    void SetButtonSize(long, long);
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
    virtual void SetButtonReurnID(long);
};
struct XButtonSup : XButtonSup_base {
    void Initialise(void);
    static void UserResponseCallback(long, void *);
    char pad_C0[0x3A0];
    unsigned long m_460;
    char pad_464[0xC60];
    unsigned long m_10C4;
    char pad_10C8[0x80];
    short m_1148;
};
struct XCtrlManager {
    void ShowSelected(signed char);
    void SetFlag(long);
};
struct XPosCtrl {
    void SetManager(XCtrlManager *);
};
void XButtonSup::Initialise(void) {
    short v1;
    long v2;
    m_460 = 0;
    m_1148 = 0;
    m_10C4 = 0;
    v1 = 0;
    SetButtonReurnID(0);
    Obj((S_o0_10C8 *)((char *)this + 4296))->m_68 = this;
    Obj((S_o0_10C8 *)((char *)this + 4296))->m_64 = (void *)(char *)XButtonSup::UserResponseCallback;
    ((XButton *)((char *)this + 1168))->SetButtonSize(32, 32);
    Obj((S_o1_538 *)((char *)this + 1336))->m_28 = -1;
    ((XPosCtrl *)Obj((S_o1_538 *)((char *)this + 1336)))->SetManager((XCtrlManager *)Obj((S_o0_10C8 *)((char *)this + 4296)));
    ((XButton *)((char *)this + 1432))->SetButtonSize(32, 32);
    Obj((S_o2_640 *)((char *)this + 1600))->m_28 = -2;
    ((XPosCtrl *)Obj((S_o2_640 *)((char *)this + 1600)))->SetManager((XCtrlManager *)Obj((S_o0_10C8 *)((char *)this + 4296)));
    do {
        v2 = (long)((char *)this + (long)(char *)Obj((S_o3_674 *)((char *)(char *)((v1 << 5) + v1 << 3) + 1652)));
        ((XButton *)(v2 + 44))->SetButtonSize(16, 16);
        ((XPosCtrl *)(v2 + 212))->SetManager((XCtrlManager *)((char *)this + 4296));
        v1 = (short)(v1 + 1);
    } while (v1 <= 9);
    ((XCtrlManager *)Obj((S_o0_10C8 *)((char *)this + 4296)))->ShowSelected(0);
    ((XCtrlManager *)Obj((S_o0_10C8 *)((char *)this + 4296)))->SetFlag(3);
}
