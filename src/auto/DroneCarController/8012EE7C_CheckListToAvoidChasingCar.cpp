// @match CheckListToAvoidChasingCar__18DroneCarControllerP23XItemHandler_ChasingCarf
// 0x8012EE7C, 124 bytes: DroneCarController::CheckListToAvoidChasingCar(XItemHandler_ChasingCar *, float)
struct DroneCarController;
struct S_v1;
struct XItemHandler_ChasingCar;
struct XItemHandler_DroneCar;
struct DroneCarController {
    unsigned long CheckListToAvoidChasingCar(XItemHandler_ChasingCar *, float);
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct XItemHandler_DroneCar {
    long CheckToAvoidChasingCar(XItemHandler_ChasingCar *, float);
};
unsigned long DroneCarController::CheckListToAvoidChasingCar(XItemHandler_ChasingCar *a1, float a2) {
    S_v1 *v1;
    XItemHandler_DroneCar *v2;
    unsigned long v3;
    v1 = (S_v1 *)m_4C;
    while (v1) {
        v2 = (XItemHandler_DroneCar *)v1->m_8;
        v3 = v1->m_4;
        if (v2 != 0 && v2->CheckToAvoidChasingCar(a1, a2) != 0) {
            return (long)v2;
        }
        v1 = (S_v1 *)v3;
    }
    return 0;
}
