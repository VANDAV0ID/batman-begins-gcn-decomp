// @match CreateMobility__21XGameController_EnemyUcUl
// 0x8002F498, 232 bytes: XGameController_Enemy::CreateMobility(unsigned char, unsigned long)
struct S_v2;
struct S_v4;
struct XEnemyMobility;
struct XGameController_Enemy;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct S_v2_base {
    char pad_0[0x124];
    virtual void vf_008(void);
    virtual ~S_v2_base(void);
};
struct S_v2 : S_v2_base {
};
struct S_v4_base {
    char pad_0[0x124];
    virtual void vf_008(void);
    virtual ~S_v4_base(void);
};
struct S_v4 : S_v4_base {
};
struct XEnemyMobility {
    XEnemyMobility(XGameController_Enemy *, unsigned long);
    long m_0[74];
};
struct XGameController_Enemy {
    long CreateMobility(unsigned char, unsigned long);
    char pad_0[0x114];
    XEnemyMobility *m_114;
    XEnemyMobility *m_118;
};
long XGameController_Enemy::CreateMobility(unsigned char a1, unsigned long a2) {
    long ret;
    XEnemyMobility *v1;
    S_v2 *v2;
    XEnemyMobility *v3;
    S_v4 *v4;
    if (a1) {
        if (a1 == 1) {
            goto L4;
        }
        goto L9;
    }
    return 1;
L4:;
    v1 = new XEnemyMobility(this, a2);
    v2 = (S_v2 *)m_114;
    delete v2;
    m_114 = v1;
    v3 = new XEnemyMobility(this, a2);
    v4 = (S_v4 *)m_118;
    delete v4;
    m_118 = v3;
    goto L10;
L9:;
    return 0;
L10:;
    ret = 1;
    if (m_114 == 0) {
        ret = 0;
    }
    return ret;
}
