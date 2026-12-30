// @match CreateObject__20XProjectileWithSmoke
// 0x8004A6B0, 44 bytes: XProjectileWithSmoke::CreateObject(void)
struct XProjectileWithSmoke;
struct XProjectileWithSmoke {
    static XProjectileWithSmoke *CreateObject(void);
    XProjectileWithSmoke(void);
    long m_0[294];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XProjectileWithSmoke *XProjectileWithSmoke::CreateObject(void) {
    return new XProjectileWithSmoke;
}
