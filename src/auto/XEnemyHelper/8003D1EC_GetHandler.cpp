// @match GetHandler__12XEnemyHelperP19XBaseGameController
// 0x8003D1EC, 124 bytes: XEnemyHelper::GetHandler(XBaseGameController *)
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
    char pad_8[0x100];
    unsigned long m_108;
};
struct XEnemyHelper {
    static unsigned long GetHandler(XBaseGameController *);
};
struct XGameController_Enemy {
    static char classXGameController_Enemy[];
};
unsigned long XEnemyHelper::GetHandler(XBaseGameController *a1) {
    unsigned long ret;
    char *v1;
    S_v2 *v2;
    long v3;
    if (a1 == 0) {
        ret = 0;
    } else {
        v1 = XGameController_Enemy::classXGameController_Enemy;
        v2 = (S_v2 *)a1->GetRuntimeClass();
        do {
            if ((char *)v2 == (char *)v1) {
                goto L7;
            }
            v2 = (S_v2 *)v2->m_0;
        } while (v2);
        v3 = 0;
        for (;;) {
            if (v3 == 0) {
                return 0;
            }
            return a1->m_108;
L7:;
            v3 = 1;
        }
        ret = 0;
    }
    return ret;
}
