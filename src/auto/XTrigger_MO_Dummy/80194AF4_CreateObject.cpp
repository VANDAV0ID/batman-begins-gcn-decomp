// @match CreateObject__17XTrigger_MO_Dummy
// 0x80194AF4, 156 bytes: XTrigger_MO_Dummy::CreateObject(void)
struct EXItem;
struct EXItemEnv;
struct EXRuntimeClass;
struct S_XTrigger_MO_Dummy_104;
struct S_ret_80194C80;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler_DummyEnemy;
struct XItemPhysics_BaseScript;
struct XTrigger;
struct XTrigger_MO_Dummy;
struct EXItem {
    void UpdateGroups(EXItemEnv *, unsigned long);
};
struct S_XTrigger_MO_Dummy_104 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_ret_80194C80 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v1 {
    char pad_0[0x100];
    unsigned long m_100;
};
struct S_v2 {
    char pad_0[0xC];
    short m_C;
};
struct S_v3 {
    char pad_0[0x3E8];
    unsigned long m_3E8;
};
struct XItemHandler_DummyEnemy {
    static char classXItemHandler_DummyEnemy[];
};
struct XItemPhysics_BaseScript {
    static char classXItemPhysics_BaseScript[];
};
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
};
struct XTrigger_MO_Dummy {
    long CreateObject(void);
    S_ret_80194C80 *GetEnemyType(void);
    char pad_0[0x104];
    S_XTrigger_MO_Dummy_104 *m_104;
};
extern "C" char gTheItemEnv[];
long XTrigger_MO_Dummy::CreateObject(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    ((XTrigger *)this)->CreateTriggerObject((EXRuntimeClass *)XItemHandler_DummyEnemy::classXItemHandler_DummyEnemy, (EXRuntimeClass *)XItemPhysics_BaseScript::classXItemPhysics_BaseScript, 0, 0, 1);
    v1 = (S_v1 *)m_104;
    if (v1) {
        ((EXItem *)v1)->UpdateGroups((EXItemEnv *)gTheItemEnv, v1->m_100 | 64);
        v2 = (S_v2 *)m_104;
        v2->m_C &= -2;
        v3 = (S_v3 *)m_104->m_14C;
        v3->m_3E8 = GetEnemyType()->m_8;
        return 1;
    }
    return 0;
}
