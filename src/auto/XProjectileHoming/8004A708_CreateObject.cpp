// @match CreateObject__17XProjectileHoming
// 0x8004A708, 44 bytes: XProjectileHoming::CreateObject(void)
struct XProjectileHoming;
struct XProjectileHoming {
    static XProjectileHoming *CreateObject(void);
    XProjectileHoming(void);
    long m_0[294];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XProjectileHoming *XProjectileHoming::CreateObject(void) {
    return new XProjectileHoming;
}
