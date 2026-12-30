// @match CreateObject__20XBatProjectileHoming
// 0x8004A760, 44 bytes: XBatProjectileHoming::CreateObject(void)
struct XBatProjectileHoming;
struct XBatProjectileHoming {
    static XBatProjectileHoming *CreateObject(void);
    XBatProjectileHoming(void);
    long m_0[310];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XBatProjectileHoming *XBatProjectileHoming::CreateObject(void) {
    return new XBatProjectileHoming;
}
