// @match CreateObject__21XGameController_Enemy
// 0x8002E754, 44 bytes: XGameController_Enemy::CreateObject(void)
struct XGameController_Enemy;
struct XGameController_Enemy {
    static XGameController_Enemy *CreateObject(void);
    XGameController_Enemy(void);
    long m_0[72];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XGameController_Enemy *XGameController_Enemy::CreateObject(void) {
    return new XGameController_Enemy;
}
