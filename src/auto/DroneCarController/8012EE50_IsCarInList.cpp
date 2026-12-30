// @match IsCarInList__18DroneCarControllerP21XItemHandler_DroneCar
// 0x8012EE50, 44 bytes: DroneCarController::IsCarInList(XItemHandler_DroneCar *)
struct DroneCarController;
struct S_v1;
struct XItemHandler_DroneCar;
struct DroneCarController {
    S_v1 *IsCarInList(XItemHandler_DroneCar *);
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
S_v1 *DroneCarController::IsCarInList(XItemHandler_DroneCar *a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_4C;
    if (v1) {
        do {
            v2 = v1->m_4;
            if ((long)v1->m_8 == (long)a1) {
                return v1;
            }
            v1 = (S_v1 *)v2;
        } while (v1);
    }
    return 0;
}
