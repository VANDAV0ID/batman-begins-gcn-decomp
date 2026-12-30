// @match RemoveHelicopter__14cRacingManagerP23XItemHandler_Helicopter
// 0x801241E4, 72 bytes: cRacingManager::RemoveHelicopter(XItemHandler_Helicopter *)
struct EXDList;
struct EXDListItem;
struct XItemHandler_Helicopter;
struct cRacingManager;
struct EXDList {
    void Remove(EXDListItem *);
};
struct cRacingManager {
    void RemoveHelicopter(XItemHandler_Helicopter *);
    long IsHelicopterInList(XItemHandler_Helicopter *);
};
void EXFree(void *);
void cRacingManager::RemoveHelicopter(XItemHandler_Helicopter *a1) {
    EXDListItem *v1;
    v1 = (EXDListItem *)IsHelicopterInList(a1);
    if (v1 == 0) {
        return;
    }
    ((EXDList *)((char *)this + 8))->Remove(v1);
    EXFree((void *)v1);
}
