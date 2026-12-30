// @match GetMOTrigger__12XEnemyHelperP19XBaseGameController
// 0x8003D420, 84 bytes: XEnemyHelper::GetMOTrigger(XBaseGameController *)
struct S_v1;
struct XBaseGameController;
struct XEnemyHelper;
struct S_v1 {
    char pad_0[0x58];
    unsigned long m_58;
    unsigned long m_5C;
};
struct XEnemyHelper {
    static S_v1 *GetMOTrigger(XBaseGameController *);
    static long GetTrigger(XBaseGameController *);
};
S_v1 *XEnemyHelper::GetMOTrigger(XBaseGameController *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)XEnemyHelper::GetTrigger(a1);
    if ((v1 != 0 && v1->m_58 == 0x1E000002) && v1->m_5C == 0x1F000012) {
        return v1;
    }
    return 0;
}
