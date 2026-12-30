// @match GetController__12XEnemyHelperP19XBaseGameController
// 0x8003D29C, 120 bytes: XEnemyHelper::GetController(XBaseGameController *)
struct S_v2;
struct XBaseGameController;
struct XEnemyHelper;
struct XGameController_Enemy;
struct S_v2 {
    unsigned long m_0;
};
struct XBaseGameController_base {
    char pad_0[0x4];
    virtual long GetRuntimeClass(void);
};
struct XBaseGameController : XBaseGameController_base {
};
struct XEnemyHelper {
    static XBaseGameController *GetController(XBaseGameController *);
};
struct XGameController_Enemy {
    static char classXGameController_Enemy[];
};
XBaseGameController *XEnemyHelper::GetController(XBaseGameController *a1) {
    char *v1;
    S_v2 *v2;
    long v3;
    if (a1) {
        v1 = XGameController_Enemy::classXGameController_Enemy;
        v2 = (S_v2 *)a1->GetRuntimeClass();
        do {
            if ((char *)v2 == (char *)v1) {
                v3 = 1;
                goto L6;
            }
            v2 = (S_v2 *)v2->m_0;
        } while (v2);
        v3 = 0;
L6:;
        if (v3) {
            return a1;
        }
    }
    return 0;
}
