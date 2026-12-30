// @match __26XGameController_WalkToExit
// 0x800D33BC, 48 bytes: XGameController_WalkToExit::XGameController_WalkToExit(void)
struct XGameController_WalkToExit;
struct XGameController_WalkToExit_base {
    unsigned long m_0;
    virtual void vf_008(void);
};
struct XGameController_WalkToExit : XGameController_WalkToExit_base {
    XGameController_WalkToExit(void);
    unsigned long m_8;
    char pad_C[0x20];
    unsigned char m_2C;
    char pad_2D[0x3];
    float m_30;
    virtual void vf_00C(void);
};
XGameController_WalkToExit::XGameController_WalkToExit(void) {
    m_0 = 0;
    m_2C = 0;
    m_8 = 0;
    m_30 = 0.0f;
}
