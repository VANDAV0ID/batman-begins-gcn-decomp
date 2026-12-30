// @match CreateObject__11XProjectile
// 0x8004A684, 44 bytes: XProjectile::CreateObject(void)
struct XProjectile;
struct XProjectile {
    static XProjectile *CreateObject(void);
    XProjectile(void);
    long m_0[292];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XProjectile *XProjectile::CreateObject(void) {
    return new XProjectile;
}
