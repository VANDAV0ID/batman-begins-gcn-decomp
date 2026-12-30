// @match HideNotification__17XCtrlItemSelector
// 0x8006FB4C, 116 bytes: XCtrlItemSelector::HideNotification(void)
struct EXRect;
struct S_l8;
struct XCtrlBGBox9;
struct XCtrlBase;
struct XCtrlItemSelector;
template <class T> inline T *Obj(T *p) { return p; }
struct EXRect {
    long operator=(EXRect &);
    long m_0[4];
};
struct S_l8 {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x8];
};
struct XCtrlBGBox9 {
    void FitToRect(EXRect &);
};
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlItemSelector {
    void HideNotification(void);
    void EnableObjects(signed char);
    void ResetIconTextPos(void);
    char pad_0[0xFB1];
    unsigned char m_FB1;
};
void XCtrlItemSelector::HideNotification(void) {
    S_l8 l8;
    EnableObjects(1);
    ((XCtrlBase *)((char *)this + 3308))->SetCtrlFlag(0);
    m_FB1 = 0;
    Obj((EXRect *)&l8)->operator=(*(EXRect *)((char *)this + 24));
    l8.m_0 = 0;
    l8.m_4 = 0;
    ((XCtrlBGBox9 *)((char *)this + 164))->FitToRect(*(EXRect *)&l8);
    ResetIconTextPos();
}
