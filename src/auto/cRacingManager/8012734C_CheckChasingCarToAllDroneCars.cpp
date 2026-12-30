// @match CheckChasingCarToAllDroneCars__14cRacingManagerP23XItemHandler_ChasingCar
// 0x8012734C, 160 bytes: cRacingManager::CheckChasingCarToAllDroneCars(XItemHandler_ChasingCar *)
struct DroneCarController;
struct S_v1;
struct S_v4;
struct XItemHandler_ChasingCar;
struct XItemHandler_DroneCar;
struct cRacingManager;
struct DroneCarController {
    long CheckListToAvoidChasingCar(XItemHandler_ChasingCar *, float);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    XItemHandler_DroneCar *m_8;
};
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
    DroneCarController *m_8;
};
struct XItemHandler_DroneCar {
    long CheckToAvoidChasingCar(XItemHandler_ChasingCar *, float);
};
struct cRacingManager {
    XItemHandler_DroneCar *CheckChasingCarToAllDroneCars(XItemHandler_ChasingCar *);
    unsigned long m_0;
    char pad_4[0xC];
    unsigned long m_10;
};
XItemHandler_DroneCar *cRacingManager::CheckChasingCarToAllDroneCars(XItemHandler_ChasingCar *a1) {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    S_v4 *v4;
    unsigned long v5;
    long v6;
    v1 = (S_v1 *)m_0;
    while (v1) {
        v2 = v1->m_4;
        v3 = v1->m_8->CheckToAvoidChasingCar(a1, 4.5e+03f);
        if (v3) {
            return v1->m_8;
        }
        v1 = (S_v1 *)v2;
    }
    v4 = (S_v4 *)m_10;
    while (v4) {
        v5 = v4->m_4;
        v6 = v4->m_8->CheckListToAvoidChasingCar(a1, 4.5e+03f);
        if (v6) {
            return (XItemHandler_DroneCar *)v6;
        }
        v4 = (S_v4 *)v5;
    }
    return 0;
}
