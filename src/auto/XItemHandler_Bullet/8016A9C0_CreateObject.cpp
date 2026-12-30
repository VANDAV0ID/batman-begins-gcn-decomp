// @match CreateObject__19XItemHandler_Bullet
// 0x8016A9C0, 44 bytes: XItemHandler_Bullet::CreateObject(void)
struct XItemHandler_Bullet;
struct XItemHandler_Bullet {
    static XItemHandler_Bullet *CreateObject(void);
    XItemHandler_Bullet(void);
    long m_0[256];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Bullet *XItemHandler_Bullet::CreateObject(void) {
    return new XItemHandler_Bullet;
}
