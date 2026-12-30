// @match GetAI__12XEnemyHelperP18XItemHandler_Enemy
// 0x8003D380, 52 bytes: XEnemyHelper::GetAI(XItemHandler_Enemy *)
struct S_v1;
struct XEnemyHelper;
struct XItemHandler_Enemy;
struct S_v1 {
    char pad_0[0x10C];
    unsigned long m_10C;
};
struct XEnemyHelper {
    static unsigned long GetAI(XItemHandler_Enemy *);
    static long GetController(XItemHandler_Enemy *);
};
unsigned long XEnemyHelper::GetAI(XItemHandler_Enemy *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)XEnemyHelper::GetController(a1);
    if (v1) {
        return v1->m_10C;
    }
    return 0;
}
