// @match Buffer_Size__13gc_memorycard
// 0x802BB0B4, 16 bytes: gc_memorycard::Buffer_Size(void)
struct gc_memorycard;
struct gc_memorycard {
    unsigned long Buffer_Size(void);
    char pad_0[0x10];
    unsigned long m_10;
};
unsigned long gc_memorycard::Buffer_Size(void) {
    return m_10 + 8191 & -8192;
}
