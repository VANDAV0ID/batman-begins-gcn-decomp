// @match CheckKillProjectile__19XItemHandler_Player
// 0x800CA714, 104 bytes: XItemHandler_Player::CheckKillProjectile(void)
struct EXItem;
struct EXItemEnv;
struct S_v2;
struct XItemHandler_Player;
struct EXItemEnv {
    void RemoveItem(EXItem *);
};
struct S_v2_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XItemHandler_Player {
    void CheckKillProjectile(void);
    char pad_0[0xAC8];
    unsigned long m_AC8;
};
extern "C" char gTheItemEnv[];
void XItemHandler_Player::CheckKillProjectile(void) {
    EXItem *v1;
    S_v2 *v2;
    v1 = (EXItem *)m_AC8;
    if (v1 == 0) {
        return;
    }
    ((EXItemEnv *)gTheItemEnv)->RemoveItem(v1);
    v2 = (S_v2 *)m_AC8;
    if (v2) {
        v2->vf_008(3);
    }
    m_AC8 = 0;
}
