// @match DeactivatePlayer__23XItemHandler_PhysicsCar
// 0x8011A0E0, 68 bytes: XItemHandler_PhysicsCar::DeactivatePlayer(void)
struct EXItem;
struct EXItemEnv;
struct XItemHandler_PhysicsCar;
struct EXItemEnv {
    void RemoveItem(EXItem *);
};
struct XItemHandler_PhysicsCar {
    void DeactivatePlayer(void);
    EXItem *m_0;
    char pad_4[0x3E4];
    unsigned char m_3E8;
};
extern "C" char gTheItemEnv[];
void XItemHandler_PhysicsCar::DeactivatePlayer(void) {
    if (m_3E8 == 0) {
        return;
    }
    m_3E8 = 0;
    ((EXItemEnv *)gTheItemEnv)->RemoveItem(m_0);
}
