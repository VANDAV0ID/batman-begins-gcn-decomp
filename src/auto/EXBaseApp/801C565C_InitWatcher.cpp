// @match InitWatcher__9EXBaseApp
// 0x801C565C, 64 bytes: EXBaseApp::InitWatcher(void)
struct EXBaseApp;
struct EXWatcher;
struct EXBaseApp {
    long InitWatcher(void);
};
struct EXWatcher {
    EXWatcher(void);
    static long Init(EXWatcher *);
    long m_0[15];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
long EXBaseApp::InitWatcher(void) {
    if (EXWatcher::Init(new EXWatcher) == 0) {
        return 0;
    }
    return 1;
}
