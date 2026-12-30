// @match RemoveCar__18DroneCarControllerP21XItemHandler_DroneCar
// 0x8012EDEC, 100 bytes: DroneCarController::RemoveCar(XItemHandler_DroneCar *)
struct DroneCarController;
struct EXDList;
struct EXDListItem;
struct XItemHandler_DroneCar;
struct DroneCarController {
    void RemoveCar(XItemHandler_DroneCar *);
    long IsCarInList(XItemHandler_DroneCar *);
    char pad_0[0x34];
    unsigned long m_34;
};
struct EXDList {
    void Remove(EXDListItem *);
};
void EXFree(void *);
void DroneCarController::RemoveCar(XItemHandler_DroneCar *a1) {
    EXDListItem *v1;
    unsigned long v2;
    v1 = (EXDListItem *)IsCarInList(a1);
    if (v1 == 0) {
        return;
    }
    ((EXDList *)((char *)this + 76))->Remove(v1);
    EXFree((void *)v1);
    v2 = m_34 + -1;
    m_34 = v2;
    if ((long)v2 >= 0) {
        return;
    }
    m_34 = 0;
}
