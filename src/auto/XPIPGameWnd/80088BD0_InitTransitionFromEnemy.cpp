// @match InitTransitionFromEnemy__11XPIPGameWnd
// 0x80088BD0, 168 bytes: XPIPGameWnd::InitTransitionFromEnemy(void)
struct S_v1;
struct S_v3;
struct XEnemyHelper;
struct XItem;
struct XItemHandler_Enemy;
struct XPIPGameWnd;
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
    char pad_8[0x5D8];
    unsigned long m_5E0;
    float m_5E4;
};
struct S_v3 {
    unsigned long m_0;
};
struct XEnemyHelper {
    static long GetHandler(XItem *);
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
struct XPIPGameWnd {
    void InitTransitionFromEnemy(void);
    char pad_0[0x2DC];
    XItem *m_2DC;
    char pad_2E0[0x48];
    unsigned long m_328;
    char pad_32C[0xC];
    float m_338;
};
void XPIPGameWnd::InitTransitionFromEnemy(void) {
    S_v1 *v1;
    char *v2;
    S_v3 *v3;
    long v4;
    float v5;
    v1 = (S_v1 *)XEnemyHelper::GetHandler(m_2DC);
    if (v1 == 0) {
        return;
    }
    v2 = XItemHandler_Enemy::classXItemHandler_Enemy;
    v3 = (S_v3 *)v1->vf_008();
    do {
        if ((char *)v3 == (char *)v2) {
            v4 = 1;
            goto L6;
        }
        v3 = (S_v3 *)v3->m_0;
    } while (v3);
    v4 = 0;
L6:;
    if (v4 == 0) {
        return;
    }
    m_328 = v1->m_5E0;
    v5 = v1->m_5E4;
    m_338 = v5;
    if (v5 != 0.0f) {
        return;
    }
    m_338 = 1.0f;
}
