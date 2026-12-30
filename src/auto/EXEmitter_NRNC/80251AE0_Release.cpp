// @match Release__14EXEmitter_NRNC
// 0x80251AE0, 64 bytes: EXEmitter_NRNC::Release(void)
struct EXEmitter_NRNC;
struct EXEmitter_NRNC {
    void Release(void);
    char pad_0[0xC];
    unsigned long m_C;
};
void EXFree(void *);
void EXEmitter_NRNC::Release(void) {
    unsigned long v1;
    v1 = m_C;
    if (v1 == 0) {
        return;
    }
    EXFree((void *)v1);
    m_C = 0;
}
