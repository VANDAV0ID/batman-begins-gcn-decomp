// @match IsSaid__17XCtrlCommunicator
// 0x80073714, 36 bytes: XCtrlCommunicator::IsSaid(void)
struct XCtrlComPart;
struct XCtrlCommunicator;
struct XCtrlComPart {
    void IsSaid(void);
};
struct XCtrlCommunicator {
    void IsSaid(void);
};
void XCtrlCommunicator::IsSaid(void) {
    ((XCtrlComPart *)((char *)this + 104))->IsSaid();
}
