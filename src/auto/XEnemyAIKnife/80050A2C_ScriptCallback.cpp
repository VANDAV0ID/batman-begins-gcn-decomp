// @match ScriptCallback__13XEnemyAIKnife
// 0x80050A2C, 124 bytes: XEnemyAIKnife::ScriptCallback(void)
struct S_v1;
struct S_v3;
struct S_v4;
struct XEnemyAIGeneric;
struct XEnemyAIKnife;
struct XGameController_Enemy;
struct S_v1 {
    char pad_0[0x108];
    unsigned long m_108;
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v4 {
    unsigned long m_0;
};
struct XEnemyAIGeneric {
    void ScriptCallback(void);
};
struct XEnemyAIKnife {
    void ScriptCallback(void);
    char pad_0[0x14];
    XGameController_Enemy *m_14;
    char pad_18[0x5D0];
    unsigned char m_5E8;
};
struct XGameController_Enemy {
    long GetPersonalFlags(void);
};
void XEnemyAIKnife::ScriptCallback(void) {
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    S_v4 *v4;
    if (m_5E8 == 0) {
        ((XEnemyAIGeneric *)this)->ScriptCallback();
        return;
    }
    v1 = (S_v1 *)m_14;
    v2 = v1->m_108;
    v3 = (S_v3 *)((XGameController_Enemy *)v1)->GetPersonalFlags();
    v3->m_0 |= 16384;
    v4 = (S_v4 *)m_14->GetPersonalFlags();
    v4->m_0 |= 8192;
    if (v2 == 0) {
        return;
    }
    ((XEnemyAIGeneric *)this)->ScriptCallback();
}
