// @match AddHelicopter__14cRacingManagerP23XItemHandler_Helicopter
// 0x8012419C, 72 bytes: cRacingManager::AddHelicopter(XItemHandler_Helicopter *)
struct EXDList;
struct EXDListItem;
struct S_v1;
struct XItemHandler_Helicopter;
struct cRacingManager;
struct EXDList {
    void AddTail(EXDListItem *);
};
struct S_v1 {
    char pad_0[0x8];
    XItemHandler_Helicopter *m_8;
};
struct cRacingManager {
    void AddHelicopter(XItemHandler_Helicopter *);
};
long _EXAlloc(unsigned int, unsigned long);
void cRacingManager::AddHelicopter(XItemHandler_Helicopter *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)_EXAlloc(12, 0);
    v1->m_8 = a1;
    ((EXDList *)((char *)this + 8))->AddTail((EXDListItem *)v1);
}
