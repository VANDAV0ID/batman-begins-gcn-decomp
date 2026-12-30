// @match AddController__14cRacingManagerP18DroneCarController
// 0x80124850, 72 bytes: cRacingManager::AddController(DroneCarController *)
struct DroneCarController;
struct EXDList;
struct EXDListItem;
struct S_v1;
struct cRacingManager;
struct EXDList {
    void AddTail(EXDListItem *);
};
struct S_v1 {
    char pad_0[0x8];
    DroneCarController *m_8;
};
struct cRacingManager {
    void AddController(DroneCarController *);
};
long _EXAlloc(unsigned int, unsigned long);
void cRacingManager::AddController(DroneCarController *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)_EXAlloc(12, 0);
    v1->m_8 = a1;
    ((EXDList *)((char *)this + 16))->AddTail((EXDListItem *)v1);
}
