// @match FitToRect__11XCtrlBGBox9R6EXRect
// 0x800637A8, 64 bytes: XCtrlBGBox9::FitToRect(EXRect &)
struct EXRect;
struct XCtrlBGBox9;
struct XCtrlBase;
struct XCtrlBGBox9_base {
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
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void UpdateBackground(void);
};
struct XCtrlBGBox9 : XCtrlBGBox9_base {
    void FitToRect(EXRect &);
};
struct XCtrlBase {
    void SetCtrlRect(EXRect &);
};
void XCtrlBGBox9::FitToRect(EXRect &a1) {
    ((XCtrlBase *)this)->SetCtrlRect(a1);
    UpdateBackground();
}
