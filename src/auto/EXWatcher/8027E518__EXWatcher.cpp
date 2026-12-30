// @match _._9EXWatcher
// 0x8027E518, 76 bytes: EXWatcher::~EXWatcher(void)
struct EXDebugTree;
struct EXWatcher;
struct EXDebugTree {
    ~EXDebugTree(void);
    char pad_0[0x28];
    virtual void vf_008(void);
};
struct EXWatcher : EXDebugTree {
    ~EXWatcher(void);
    virtual void vf_00C(void);
    char pad_2C[0xC];
    unsigned long m_38;
};
void EXFree(void *);
EXWatcher::~EXWatcher(void) {
    EXFree((void *)m_38);
}
