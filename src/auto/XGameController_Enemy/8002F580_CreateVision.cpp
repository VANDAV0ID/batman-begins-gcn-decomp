// @match CreateVision__21XGameController_EnemyUc
// 0x8002F580, 312 bytes: XGameController_Enemy::CreateVision(unsigned char)
struct S_v2;
struct S_v5;
struct XEnemyVision;
struct XEnemyVisionLOS;
struct XEnemyVisionRange;
struct XEnemyVisionRangeLOS;
struct XEnemyVisionRaycast;
struct XGameController_Enemy;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
inline void *operator new(unsigned int, void *p) { return p; }
struct S_v5_base {
    char pad_0[0x2B4];
    virtual void vf_008(void);
    virtual ~S_v5_base(void);
};
struct S_v5 : S_v5_base {
};
struct XEnemyVision {
    XEnemyVision(XGameController_Enemy *);
};
struct XEnemyVisionLOS {
    XEnemyVisionLOS(void) {}
    char pad_0[0x2B4];
    virtual void vf_008(void);
};
struct XEnemyVisionRange {
    XEnemyVisionRange(void) {}
    char pad_0[0x2B4];
    virtual void vf_008(void);
};
struct XEnemyVisionRangeLOS {
    XEnemyVisionRangeLOS(void) {}
    char pad_0[0x2B4];
    virtual void vf_008(void);
};
struct XEnemyVisionRaycast {
    XEnemyVisionRaycast(XGameController_Enemy *);
    long m_0[180];
};
struct XGameController_Enemy {
    long CreateVision(unsigned char);
    char pad_0[0x110];
    S_v2 *m_110;
};
extern "C" void *__12XEnemyVisionP21XGameController_Enemy(void *, void *);
long XGameController_Enemy::CreateVision(unsigned char a1) {
    long ret;
    void *v1;
    S_v2 *v2;
    void *v3;
    void *v4;
    S_v5 *v5;
    switch ((long)a1) {
    case 0:
        return 1;
    case 1:
        v1 = _EXAlloc(696, 0);
        v2 = (S_v2 *)v1;
        __12XEnemyVisionP21XGameController_Enemy(v1, (void *)this);
        new ((void *)v2) XEnemyVisionLOS;
        goto L13;
    case 2:
        v3 = _EXAlloc(696, 0);
        v2 = (S_v2 *)v3;
        __12XEnemyVisionP21XGameController_Enemy(v3, (void *)this);
        new ((void *)v2) XEnemyVisionRange;
        goto L13;
    case 3:
        v4 = _EXAlloc(696, 0);
        v2 = (S_v2 *)v4;
        __12XEnemyVisionP21XGameController_Enemy(v4, (void *)this);
        new ((void *)v2) XEnemyVisionRangeLOS;
        goto L13;
    case 4:
        v2 = (S_v2 *)new XEnemyVisionRaycast(this);
L13:;
        v5 = (S_v5 *)m_110;
        delete v5;
        m_110 = v2;
        break;
    default:
        return 0;
    }
    ret = 1;
    if (m_110 == 0) {
        ret = 0;
    }
    return ret;
}
