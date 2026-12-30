// @match Initialise__15XCtrlPBAnimator
// 0x80069990, 56 bytes: XCtrlPBAnimator::Initialise(void)
struct XCtrlBase;
struct XCtrlPBAnimator;
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlPBAnimator {
    void Initialise(void);
    char pad_0[0x118];
    unsigned long m_118;
};
void XCtrlPBAnimator::Initialise(void) {
    ((XCtrlBase *)this)->SetCtrlFlag(0);
    m_118 = 0;
}
