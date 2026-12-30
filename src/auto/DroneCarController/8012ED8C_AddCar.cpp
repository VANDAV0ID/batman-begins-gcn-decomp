// @match AddCar__18DroneCarControllerP21XItemHandler_DroneCar
// 0x8012ED8C, 96 bytes: DroneCarController::AddCar(XItemHandler_DroneCar *)
struct DroneCarController;
struct EXDList;
struct EXDListItem;
struct S_v1;
struct XItemHandler_DroneCar;
struct DroneCarController {
    void AddCar(XItemHandler_DroneCar *);
    float CalSpawnTime(void);
    char pad_0[0x34];
    unsigned long m_34;
    char pad_38[0x8];
    float m_40;
};
struct EXDList {
    void AddTail(EXDListItem *);
};
struct S_v1 {
    char pad_0[0x8];
    XItemHandler_DroneCar *m_8;
};
long _EXAlloc(unsigned int, unsigned long);
void DroneCarController::AddCar(XItemHandler_DroneCar *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)_EXAlloc(12, 0);
    v1->m_8 = a1;
    ((EXDList *)((char *)this + 76))->AddTail((EXDListItem *)v1);
    m_34 += 1;
    m_40 = CalSpawnTime();
}
