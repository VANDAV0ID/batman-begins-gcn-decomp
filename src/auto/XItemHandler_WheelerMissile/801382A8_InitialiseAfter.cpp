// @match InitialiseAfter__27XItemHandler_WheelerMissileiSc
// 0x801382A8, 96 bytes: XItemHandler_WheelerMissile::InitialiseAfter(int, signed char)
struct S_cRacingManager__gp_RacingManager;
struct S_v2;
struct S_v3;
struct S_v4;
struct XItemHandler_BatmobileMissile;
struct XItemHandler_WheelerCar;
struct XItemHandler_WheelerMissile;
struct cRacingManager;
struct S_cRacingManager__gp_RacingManager {
    char pad_0[0x34];
    unsigned long m_34;
};
struct S_v2 {
    char pad_0[0x30];
    XItemHandler_WheelerCar *m_30;
};
struct S_v3 {
    char pad_0[0x594];
    unsigned long m_594;
};
struct S_v4 {
    char pad_0[0x7D0];
    unsigned long m_7D0;
};
struct XItemHandler_BatmobileMissile {
    long InitialiseAfter(int, signed char);
};
struct XItemHandler_WheelerCar {
    void SetStats(void);
};
struct XItemHandler_WheelerMissile {
    long InitialiseAfter(int, signed char);
};
struct cRacingManager {
    static S_cRacingManager__gp_RacingManager *gp_RacingManager;
};
long XItemHandler_WheelerMissile::InitialiseAfter(int a1, signed char a2) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    v1 = ((XItemHandler_BatmobileMissile *)this)->InitialiseAfter(a1, a2);
    v2 = (S_v2 *)cRacingManager::gp_RacingManager;
    v3 = (S_v3 *)v2->m_30;
    v3->m_594 += 1;
    v2->m_30->SetStats();
    v4 = (S_v4 *)cRacingManager::gp_RacingManager->m_34;
    v4->m_7D0 += 1;
    return v1;
}
