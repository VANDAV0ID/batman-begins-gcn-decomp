// @match CreateObject__18XProjectileCarrier
// 0x8004A6DC, 44 bytes: XProjectileCarrier::CreateObject(void)
struct XProjectileCarrier;
struct XProjectileCarrier {
    static XProjectileCarrier *CreateObject(void);
    XProjectileCarrier(void);
    long m_0[292];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XProjectileCarrier *XProjectileCarrier::CreateObject(void) {
    return new XProjectileCarrier;
}
