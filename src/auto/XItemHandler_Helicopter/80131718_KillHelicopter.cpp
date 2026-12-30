// @match KillHelicopter__23XItemHandler_Helicopter
// 0x80131718, 56 bytes: XItemHandler_Helicopter::KillHelicopter(void)
struct S_v1;
struct XItemHandler_Helicopter;
struct cRacingManager;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_Helicopter {
    void KillHelicopter(void);
    unsigned long m_0;
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void RemoveHelicopter(XItemHandler_Helicopter *);
};
void XItemHandler_Helicopter::KillHelicopter(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    v1->m_C |= 16;
    cRacingManager::gp_RacingManager->RemoveHelicopter(this);
}
