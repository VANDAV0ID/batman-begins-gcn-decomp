// @match ComFinishedTeletyping__17XCtrlCommunicatorP12XCtrlComPart
// 0x80073738, 4 bytes: XCtrlCommunicator::ComFinishedTeletyping(XCtrlComPart *)
struct XCtrlComPart;
struct XCtrlCommunicator;
struct XCtrlCommunicator {
    void ComFinishedTeletyping(XCtrlComPart *);
};
void XCtrlCommunicator::ComFinishedTeletyping(XCtrlComPart *a1) {
}
