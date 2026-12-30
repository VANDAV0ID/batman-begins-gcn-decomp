// @match Init__9EXWatcherP9EXWatcher
// 0x8027E564, 84 bytes: EXWatcher::Init(EXWatcher *)
struct EXWatcher;
struct EXWatcher {
    static long Init(EXWatcher *);
    static EXWatcher *m_pWatcher;
    void AddSectionFunc(char *, unsigned long);
};
long EXWatcher::Init(EXWatcher *a1) {
    EXWatcher::m_pWatcher = a1;
    a1->AddSectionFunc("-Engine-", 0);
    a1->AddSectionFunc("-Game-", 0);
    return 1;
}
