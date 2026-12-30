// @match Release__12EXEmitter_NR
// 0x8024C9CC, 64 bytes: EXEmitter_NR::Release(void)
struct EXEmitter_NR;
struct EXEmitter_NR {
    void Release(void);
    char pad_0[0xC];
    unsigned long m_C;
};
void EXFree(void *);
void EXEmitter_NR::Release(void) {
    unsigned long v1;
    v1 = m_C;
    if (v1 == 0) {
        return;
    }
    EXFree((void *)v1);
    m_C = 0;
}
