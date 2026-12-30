// @match ClearMessages__17XCtrlCommunicator
// 0x800736D8, 60 bytes: XCtrlCommunicator::ClearMessages(void)
struct XCtrlBase;
struct XCtrlComPart;
struct XCtrlCommunicator;
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlComPart {
    void ClearMessage(void);
};
struct XCtrlCommunicator {
    void ClearMessages(void);
};
void XCtrlCommunicator::ClearMessages(void) {
    ((XCtrlComPart *)((char *)this + 104))->ClearMessage();
    ((XCtrlBase *)this)->SetCtrlFlag(0);
}
