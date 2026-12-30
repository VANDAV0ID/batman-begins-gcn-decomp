// @match SwitchToDriving__22XItemHandler_Batmobile
// 0x8011FEEC, 52 bytes: XItemHandler_Batmobile::SwitchToDriving(void)
struct XItemHandler_Batmobile;
struct XItemHandler_PhysicsCar;
struct XItemHandler_Batmobile {
    void SwitchToDriving(void);
    char pad_0[0x4D0];
    unsigned long m_4D0;
};
struct XItemHandler_PhysicsCar {
    void SwitchToDriving(void);
};
void XItemHandler_Batmobile::SwitchToDriving(void) {
    unsigned long v1;
    v1 = m_4D0;
    if (v1 == 1) {
        return;
    }
    if (v1 == 3) {
        return;
    }
    ((XItemHandler_PhysicsCar *)this)->SwitchToDriving();
}
