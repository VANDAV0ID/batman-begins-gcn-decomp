// @match DoEvent_EnemyBark__23XItemHandler_BaseScriptP25XGeoScriptEvent_EnemyBark
// 0x80171E74, 124 bytes: XItemHandler_BaseScript::DoEvent_EnemyBark(XGeoScriptEvent_EnemyBark *)
struct S_v2;
struct XGeoScriptEvent_EnemyBark;
struct XItemHandler_BaseScript;
struct XItemHandler_Enemy;
struct S_v2 {
    unsigned long m_0;
};
struct XGeoScriptEvent_EnemyBark {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XItemHandler_BaseScript_base {
    char pad_0[0x4];
    virtual long GetRuntimeClass(void);
};
struct XItemHandler_BaseScript : XItemHandler_BaseScript_base {
    long DoEvent_EnemyBark(XGeoScriptEvent_EnemyBark *);
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
    void StartEnemyBark(unsigned long);
};
long XItemHandler_BaseScript::DoEvent_EnemyBark(XGeoScriptEvent_EnemyBark *a1) {
    char *v1;
    S_v2 *v2;
    long v3;
    v1 = XItemHandler_Enemy::classXItemHandler_Enemy;
    v2 = (S_v2 *)GetRuntimeClass();
    do {
        if ((char *)v2 == (char *)v1) {
            v3 = 1;
            goto L5;
        }
        v2 = (S_v2 *)v2->m_0;
    } while (v2);
    v3 = 0;
L5:;
    if (v3) {
        ((XItemHandler_Enemy *)this)->StartEnemyBark(a1->m_14);
    }
    return 0;
}
