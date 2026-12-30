// @match Reset__15XCtrlPBAnimator
// 0x80069CA4, 88 bytes: XCtrlPBAnimator::Reset(void)
struct XCtrlAction;
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlPBAnimator;
struct XLenny;
struct XCtrlAction {
    void ShowIcons(unsigned long, signed char);
};
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlIcon {
    void DestroyIcon(void);
};
struct XCtrlPBAnimator {
    void Reset(void);
    char pad_0[0x118];
    unsigned long m_118;
    unsigned long m_11C;
};
struct XLenny {
    static long GetHudPadControl(void);
};
void XCtrlPBAnimator::Reset(void) {
    ((XCtrlAction *)XLenny::GetHudPadControl())->ShowIcons(m_11C, 1);
    ((XCtrlIcon *)((char *)this + 104))->DestroyIcon();
    ((XCtrlBase *)this)->SetCtrlFlag(0);
    m_118 = 0;
    m_11C = 0;
}
