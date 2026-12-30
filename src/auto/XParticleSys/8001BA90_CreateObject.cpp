// @match CreateObject__12XParticleSys
// 0x8001BA90, 44 bytes: XParticleSys::CreateObject(void)
struct XParticleSys;
struct XParticleSys {
    static XParticleSys *CreateObject(void);
    XParticleSys(void);
    long m_0[192];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XParticleSys *XParticleSys::CreateObject(void) {
    return new XParticleSys;
}
