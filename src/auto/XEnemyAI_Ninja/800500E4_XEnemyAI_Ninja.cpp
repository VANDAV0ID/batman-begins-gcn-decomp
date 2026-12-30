// @match __14XEnemyAI_NinjaP21XGameController_Enemy
// 0x800500E4, 84 bytes: XEnemyAI_Ninja::XEnemyAI_Ninja(XGameController_Enemy *)
struct S_v1;
struct XEnemyAIWeapon;
struct XEnemyAI_Ninja;
struct XGameController_Enemy;
struct S_v1 {
    unsigned long m_0;
};
struct XEnemyAIWeapon {
    XEnemyAIWeapon(XGameController_Enemy *);
    char pad_0[0x4D0];
    unsigned long m_4D0;
    char pad_4D4[0xCC];
    virtual void vf_008(void);
};
struct XEnemyAI_Ninja : XEnemyAIWeapon {
    XEnemyAI_Ninja(XGameController_Enemy *);
    void SetupSword(void);
    virtual void vf_00C(void);
};
XEnemyAI_Ninja::XEnemyAI_Ninja(XGameController_Enemy *a1) : XEnemyAIWeapon(a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_4D0;
    v1->m_0 |= 0x80000000;
    SetupSword();
}
