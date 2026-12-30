// @match CreateObject__20XProjectileReturning
// 0x8004A734, 44 bytes: XProjectileReturning::CreateObject(void)
struct XProjectileReturning;
struct XProjectileReturning {
    static XProjectileReturning *CreateObject(void);
    XProjectileReturning(void);
    long m_0[306];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XProjectileReturning *XProjectileReturning::CreateObject(void) {
    return new XProjectileReturning;
}
