// @match SwitchToCrashed__22XItemHandler_Batmobilei
// 0x8011FF20, 76 bytes: XItemHandler_Batmobile::SwitchToCrashed(int)
struct XItemHandler_Batmobile;
struct XItemHandler_PhysicsCar;
struct XItemHandler_Batmobile {
    void SwitchToCrashed(int);
    char pad_0[0x4D0];
    unsigned long m_4D0;
};
struct XItemHandler_PhysicsCar {
    void SwitchToCrashed(int);
    void TriggerBodyPartLoss(int);
};
void XItemHandler_Batmobile::SwitchToCrashed(int a1) {
    unsigned long v1;
    v1 = m_4D0;
    if (v1 == 2) {
        return;
    }
    if (v1 == 3) {
        return;
    }
    ((XItemHandler_PhysicsCar *)this)->SwitchToCrashed(a1);
    ((XItemHandler_PhysicsCar *)this)->TriggerBodyPartLoss(1);
}
