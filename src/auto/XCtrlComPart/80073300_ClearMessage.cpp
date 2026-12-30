// @match ClearMessage__12XCtrlComPart
// 0x80073300, 56 bytes: XCtrlComPart::ClearMessage(void)
struct XCtrlBase;
struct XCtrlComPart;
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlComPart {
    void ClearMessage(void);
    void ReInitialise(void);
};
void XCtrlComPart::ClearMessage(void) {
    ReInitialise();
    ((XCtrlBase *)this)->SetCtrlFlag(0);
}
