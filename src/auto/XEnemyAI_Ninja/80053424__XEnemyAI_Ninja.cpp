// @match _._14XEnemyAI_Ninja
// 0x80053424, 48 bytes: XEnemyAI_Ninja::~XEnemyAI_Ninja(void)
struct XEnemyAIWeapon;
struct XEnemyAI_Ninja;
struct XEnemyAIWeapon {
    ~XEnemyAIWeapon(void);
    char pad_0[0x5A0];
    virtual void vf_008(void);
};
struct XEnemyAI_Ninja : XEnemyAIWeapon {
    ~XEnemyAI_Ninja(void);
    virtual void vf_00C(void);
};
XEnemyAI_Ninja::~XEnemyAI_Ninja(void) {
}
