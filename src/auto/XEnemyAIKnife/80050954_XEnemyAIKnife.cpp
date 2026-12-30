// @match __13XEnemyAIKnifeP21XGameController_Enemy
// 0x80050954, 116 bytes: XEnemyAIKnife::XEnemyAIKnife(XGameController_Enemy *)
struct S_v1;
struct XEnemyAIKnife;
struct XEnemyAIWeapon;
struct XGameController_Enemy;
struct XGeoFilesManager;
struct S_v1 {
    unsigned long m_0;
};
struct XGeoFilesManager {
    long GetSubFile(unsigned long, unsigned long, unsigned long);
    long m_0[4];
};
struct XEnemyAIWeapon {
    XEnemyAIWeapon(XGameController_Enemy *);
    char pad_0[0x4D0];
    unsigned long m_4D0;
    char pad_4D4[0xCC];
    virtual void vf_008(void);
};
struct XEnemyAIKnife : XEnemyAIWeapon {
    XEnemyAIKnife(XGameController_Enemy *);
    void SetupKnife(void);
    virtual void vf_00C(void);
};
extern "C" XGeoFilesManager gGeoFileManager;
XEnemyAIKnife::XEnemyAIKnife(XGameController_Enemy *a1) : XEnemyAIWeapon(a1) {
    S_v1 *v1;
    gGeoFileManager.GetSubFile(0x18C0002, 0x8000061, 0);
    v1 = (S_v1 *)m_4D0;
    v1->m_0 |= 0x80000000;
    SetupKnife();
}
