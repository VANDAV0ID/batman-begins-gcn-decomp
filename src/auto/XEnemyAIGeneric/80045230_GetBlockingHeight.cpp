// @match GetBlockingHeight__15XEnemyAIGeneric
// 0x80045230, 104 bytes: XEnemyAIGeneric::GetBlockingHeight(void)
struct S_v1;
struct XBaseGameController;
struct XEnemyAIGeneric;
struct XEnemyHelper;
struct S_v1 {
    char pad_0[0x4DE];
    unsigned short m_4DE;
};
struct XEnemyAIGeneric {
    long GetBlockingHeight(void);
    char pad_0[0x14];
    XBaseGameController *m_14;
};
struct XEnemyHelper {
    static long GetHandler(XBaseGameController *);
};
long XEnemyAIGeneric::GetBlockingHeight(void) {
    S_v1 *v1;
    unsigned short v2;
    v1 = (S_v1 *)XEnemyHelper::GetHandler(m_14);
    if (v1) {
        v2 = v1->m_4DE;
        if (((((v2 != 211 && v2 != 52) && v2 != 224) && v2 != 53) && v2 != 225) && v2 != 226) {
            return 1;
        }
    }
    return 2;
}
