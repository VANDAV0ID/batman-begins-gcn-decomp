// @match InitFileSystem__9EXBaseApp
// 0x801C55EC, 76 bytes: EXBaseApp::InitFileSystem(void)
struct EXBaseApp;
struct EXFileSys;
struct EXBaseApp {
    long InitFileSystem(void);
};
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    void RegisterWatcherVars(void) const;
    EXFileSys(void);
    static long Init(EXFileSys *);
    long m_0[28];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
long EXBaseApp::InitFileSystem(void) {
    if (EXFileSys::Init(new EXFileSys) == 0) {
        return 0;
    }
    EXFileSys::m_pFileSys->RegisterWatcherVars();
    return 1;
}
