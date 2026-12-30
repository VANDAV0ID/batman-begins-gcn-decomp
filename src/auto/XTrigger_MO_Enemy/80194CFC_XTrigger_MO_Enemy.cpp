// @match __17XTrigger_MO_Enemy
// 0x80194CFC, 96 bytes: XTrigger_MO_Enemy::XTrigger_MO_Enemy(void)
struct S_v2;
struct XTrigger;
struct XTrigger_MO_Enemy;
struct S_v2 {
    unsigned long m_0;
};
struct XTrigger {
    XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_MO_Enemy : XTrigger {
    XTrigger_MO_Enemy(void);
    virtual void vf_00C(void);
};
XTrigger_MO_Enemy::XTrigger_MO_Enemy(void) {
    unsigned long v1;
    S_v2 *v2;
    v1 = 8;
    v2 = (S_v2 *)((char *)this + 220);
    do {
        *(unsigned long *)((char *)v2 + -32) = -1;
        v2->m_0 = 0;
        v2 = (S_v2 *)((char *)v2 + 4);
    } while (--v1);
}
