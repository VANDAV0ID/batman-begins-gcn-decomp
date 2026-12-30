// @match Active_DoUpdate__18XTrigger_Phs_Cloth
// 0x8019D9E8, 200 bytes: XTrigger_Phs_Cloth::Active_DoUpdate(void)
struct S_v1;
struct XClothPhysics;
struct XTrigger;
struct XTrigger_Phs_Cloth;
struct S_v1 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct XClothPhysics {
    void DestroyPhysicsCloth(void);
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
};
struct XTrigger_Phs_Cloth {
    long Active_DoUpdate(void);
    void EnableClothPhysics(signed char);
    void DoBatmanCollisionTest(signed char);
    long IsPlayerWithinPhysicsActivation(void);
    long IsPlayerCloseToTrigger(void);
    long IsPlayerCloseToObject(void);
    char pad_0[0x118];
    unsigned long m_118;
    char pad_11C[0x20];
    unsigned char m_13C;
};
long XTrigger_Phs_Cloth::Active_DoUpdate(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_118;
    if (v1 != 0 && v1->m_104 != 0) {
        ((XTrigger *)this)->DoUpdateCurrPosition();
    }
    if (IsPlayerWithinPhysicsActivation()) {
        EnableClothPhysics(1);
        DoBatmanCollisionTest(0);
    } else {
        EnableClothPhysics(0);
    }
    if ((m_13C == 0 && IsPlayerCloseToTrigger() == 0) && IsPlayerCloseToObject() == 0) {
        DoBatmanCollisionTest(1);
        ((XClothPhysics *)((char *)this + 304))->DestroyPhysicsCloth();
        return 1;
    }
    return 3;
}
