// @match ActivatePlayer__23XItemHandler_PhysicsCar
// 0x8011A088, 88 bytes: XItemHandler_PhysicsCar::ActivatePlayer(void)
struct EXItem;
struct EXItemEnv;
struct XItemHandler_PhysicsCar;
struct EXItemEnv {
    void AddItem(EXItem *, unsigned long);
    long m_0[4];
};
struct XItemHandler_PhysicsCar {
    void ActivatePlayer(void);
    unsigned long m_0;
    char pad_4[0x3E4];
    unsigned char m_3E8;
};
extern "C" unsigned long gpShadowItem;
extern "C" EXItemEnv gTheItemEnv;
extern "C" unsigned long gpRacingItem;
void XItemHandler_PhysicsCar::ActivatePlayer(void) {
    EXItem *v1;
    long v2;
    if (m_3E8) {
        return;
    }
    v1 = (EXItem *)m_0;
    m_3E8 = 1;
    v2 = 49;
    if ((long)v1 == (long)gpRacingItem) {
        gpShadowItem = (long)v1;
        v2 = 53;
    }
    gTheItemEnv.AddItem(v1, v2);
}
