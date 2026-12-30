// @match _._9EXMemLock
// 0x80240F5C, 76 bytes: EXMemLock::~EXMemLock(void)
struct EXMemBlock;
struct EXMemLock;
struct EXMemBlock {
    void LockMem(signed char);
};
struct EXMemLock {
    ~EXMemLock(void);
    EXMemBlock *m_0;
    signed char m_4;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXMemLock::~EXMemLock(void) {
    m_0->LockMem(m_4);
}
