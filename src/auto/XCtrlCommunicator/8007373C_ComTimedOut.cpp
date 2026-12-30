// @match ComTimedOut__17XCtrlCommunicatorP12XCtrlComPart
// 0x8007373C, 80 bytes: XCtrlCommunicator::ComTimedOut(XCtrlComPart *)
struct XCtrlComPart;
struct XCtrlCommunicator;
struct XCtrlComPart {
    long IsTimedOut(void);
};
struct XCtrlCommunicator {
    static void ComTimedOut(XCtrlComPart *);
    void ClearMessages(void);
};
void XCtrlCommunicator::ComTimedOut(XCtrlComPart *a1) {
    long v1;
    v1 = 1;
    if (((XCtrlComPart *)((char *)a1 + 104))->IsTimedOut() == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    ((XCtrlCommunicator *)a1)->ClearMessages();
}
