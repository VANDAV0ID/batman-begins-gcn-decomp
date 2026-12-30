// @match RemoveCar__14cRacingManagerP21XItemHandler_DroneCar
// 0x801247DC, 72 bytes: cRacingManager::RemoveCar(XItemHandler_DroneCar *)
struct EXDList;
struct EXDListItem;
struct XItemHandler_DroneCar;
struct cRacingManager;
struct EXDList {
    void Remove(EXDListItem *);
};
struct cRacingManager {
    void RemoveCar(XItemHandler_DroneCar *);
    long IsCarInList(XItemHandler_DroneCar *);
};
void EXFree(void *);
void cRacingManager::RemoveCar(XItemHandler_DroneCar *a1) {
    EXDListItem *v1;
    v1 = (EXDListItem *)IsCarInList(a1);
    if (v1 == 0) {
        return;
    }
    ((EXDList *)this)->Remove(v1);
    EXFree((void *)v1);
}
