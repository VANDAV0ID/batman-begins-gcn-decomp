// @match CreateObject__18XItemHandler_Enemy
// 0x80024214, 44 bytes: XItemHandler_Enemy::CreateObject(void)
struct XItemHandler_Enemy;
struct XItemHandler_Enemy {
    static XItemHandler_Enemy *CreateObject(void);
    XItemHandler_Enemy(void);
    long m_0[402];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Enemy *XItemHandler_Enemy::CreateObject(void) {
    return new XItemHandler_Enemy;
}
