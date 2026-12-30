// @match DeActivate__18DroneCarController
// 0x8012ED18, 116 bytes: DroneCarController::DeActivate(void)
struct DroneCarController;
struct EXDList;
struct EXDListItem;
struct S_v1;
struct XItemHandler_DroneCar;
struct DroneCarController {
    void DeActivate(void);
    char pad_0[0x34];
    unsigned long m_34;
    char pad_38[0x14];
    unsigned long m_4C;
    char pad_50[0x4];
    unsigned char m_54;
};
struct EXDList {
    void Remove(EXDListItem *);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    XItemHandler_DroneCar *m_8;
};
struct XItemHandler_DroneCar {
    void KillCar(signed char);
};
void EXFree(void *);
void DroneCarController::DeActivate(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_4C;
    m_54 = 0;
    if (v1 == 0) {
        return;
    }
    do {
        v1->m_8->KillCar(1);
        v2 = v1->m_4;
        ((EXDList *)((char *)this + 76))->Remove((EXDListItem *)v1);
        EXFree((void *)v1);
        v1 = (S_v1 *)v2;
        m_34 += -1;
    } while (v1);
}
