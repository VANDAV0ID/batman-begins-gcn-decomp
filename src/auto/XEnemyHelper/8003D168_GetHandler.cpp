// @match GetHandler__12XEnemyHelperP5XItem
// 0x8003D168, 132 bytes: XEnemyHelper::GetHandler(XItem *)
struct S_v1;
struct S_v3;
struct XEnemyHelper;
struct XItem;
struct XItemHandler_Enemy;
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct XEnemyHelper {
    static S_v1 *GetHandler(XItem *);
};
struct XItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
S_v1 *XEnemyHelper::GetHandler(XItem *a1) {
    S_v1 *v1;
    char *v2;
    S_v3 *v3;
    long v4;
    if (a1) {
        v1 = (S_v1 *)a1->m_14C;
        if (v1) {
            v2 = XItemHandler_Enemy::classXItemHandler_Enemy;
            v3 = (S_v3 *)v1->vf_008();
            do {
                if ((char *)v3 == (char *)v2) {
                    v4 = 1;
                    goto L7;
                }
                v3 = (S_v3 *)v3->m_0;
            } while (v3);
            v4 = 0;
L7:;
            if (v4) {
                return v1;
            }
        }
    }
    return 0;
}
