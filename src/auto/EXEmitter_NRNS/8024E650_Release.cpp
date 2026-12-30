// @match Release__14EXEmitter_NRNS
// 0x8024E650, 64 bytes: EXEmitter_NRNS::Release(void)
struct EXEmitter_NRNS;
struct EXEmitter_NRNS {
    void Release(void);
    char pad_0[0xC];
    unsigned long m_C;
};
void EXFree(void *);
void EXEmitter_NRNS::Release(void) {
    unsigned long v1;
    v1 = m_C;
    if (v1 == 0) {
        return;
    }
    EXFree((void *)v1);
    m_C = 0;
}
