// @match AddCar__14cRacingManagerP21XItemHandler_DroneCar
// 0x80124794, 72 bytes: cRacingManager::AddCar(XItemHandler_DroneCar *)
struct EXDList;
struct EXDListItem;
struct S_v1;
struct XItemHandler_DroneCar;
struct cRacingManager;
struct EXDList {
    void AddTail(EXDListItem *);
};
struct S_v1 {
    char pad_0[0x8];
    XItemHandler_DroneCar *m_8;
};
struct cRacingManager {
    void AddCar(XItemHandler_DroneCar *);
};
long _EXAlloc(unsigned int, unsigned long);
void cRacingManager::AddCar(XItemHandler_DroneCar *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)_EXAlloc(12, 0);
    v1->m_8 = a1;
    ((EXDList *)this)->AddTail((EXDListItem *)v1);
}
