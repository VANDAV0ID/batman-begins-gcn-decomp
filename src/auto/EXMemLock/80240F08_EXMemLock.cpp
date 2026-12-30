// @match __9EXMemLockPvSc
// 0x80240F08, 84 bytes: EXMemLock::EXMemLock(void *, signed char)
struct EXMemBlock;
struct EXMemLock;
struct EXMemBlock {
    long LockMem(signed char);
};
struct EXMemLock {
    EXMemLock(void *, signed char);
    void *m_0;
    unsigned char m_4;
};
EXMemLock::EXMemLock(void *a1, signed char a2) {
    m_0 = (void *)((char *)a1 + -32);
    if ((char *)a1 + -32) {
        m_4 = ((EXMemBlock *)((char *)a1 + -32))->LockMem(a2);
    } else {
        m_4 = (long)((char *)a1 + -32);
    }
}
