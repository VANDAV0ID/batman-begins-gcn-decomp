// @match KillCar__21XItemHandler_DroneCarSc
// 0x8012C190, 92 bytes: XItemHandler_DroneCar::KillCar(signed char)
struct DroneCarController;
struct S_v1;
struct XItemHandler_DroneCar;
struct cRacingManager;
struct DroneCarController {
    void RemoveCar(XItemHandler_DroneCar *);
};
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_DroneCar {
    void KillCar(signed char);
    unsigned long m_0;
    char pad_4[0x578];
    unsigned long m_57C;
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void RemoveCar(XItemHandler_DroneCar *);
};
void XItemHandler_DroneCar::KillCar(signed char a1) {
    S_v1 *v1;
    DroneCarController *v2;
    v1 = (S_v1 *)m_0;
    v1->m_C |= 16;
    if (a1) {
        return;
    }
    v2 = (DroneCarController *)m_57C;
    if (v2) {
        v2->RemoveCar(this);
        return;
    }
    cRacingManager::gp_RacingManager->RemoveCar(this);
}
