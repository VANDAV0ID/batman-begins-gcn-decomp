// @match Is_Already_Running__13gc_memorycard
// 0x802BCAE8, 40 bytes: gc_memorycard::Is_Already_Running(void)
struct gc_memorycard;
struct gc_memorycard {
    long Is_Already_Running(void);
    char pad_0[0xDC];
    unsigned long m_DC;
    unsigned long m_E0;
};
long gc_memorycard::Is_Already_Running(void) {
    if (m_DC == 0 || m_E0 == 35) {
        return 0;
    }
    return 1;
}
