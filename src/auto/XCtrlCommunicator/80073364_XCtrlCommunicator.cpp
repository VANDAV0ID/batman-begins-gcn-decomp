// @match __17XCtrlCommunicator
// 0x80073364, 84 bytes: XCtrlCommunicator::XCtrlCommunicator(void)
struct XCtrlBGBox9;
struct XCtrlBase;
struct XCtrlComPart;
struct XCtrlCommunicator;
struct XCtrlBGBox9 {
    XCtrlBGBox9(void);
    long m_0[1];
};
struct XCtrlComPart {
    XCtrlComPart(void);
    long m_0[1];
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlCommunicator : XCtrlBase {
    XCtrlCommunicator(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XCtrlComPart m_68;
    char pad_6C[0xB0];
    XCtrlBGBox9 m_11C;
};
XCtrlCommunicator::XCtrlCommunicator(void) {
    Initialise();
}
