// @match UpdateCtrl__15XCtrlPBAnimator
// 0x80069AD8, 96 bytes: XCtrlPBAnimator::UpdateCtrl(void)
struct EXPoint;
struct XCtrlBase;
struct XCtrlPBAnimator;
struct EXPoint {
    EXPoint(void) {}
    EXPoint(const EXPoint &v) { m_0 = v.m_0; m_4 = v.m_4; }
    unsigned long m_0;
    unsigned long m_4;
};
struct XCtrlBase {
    void SetCtrlFlag(long);
    void SetCtrlPos(long, long, signed char);
};
struct XCtrlPBAnimator {
    void UpdateCtrl(void);
    void Reset(void);
    long GetCurrentPos(EXPoint &);
};
void XCtrlPBAnimator::UpdateCtrl(void) {
    EXPoint l8;
    if (GetCurrentPos(l8)) {
        ((XCtrlBase *)this)->SetCtrlFlag(0);
        Reset();
    }
    ((XCtrlBase *)((char *)this + 104))->SetCtrlPos(l8.m_0, l8.m_4, 1);
}
