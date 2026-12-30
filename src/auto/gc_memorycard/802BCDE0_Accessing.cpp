// @match Accessing__13gc_memorycard
// 0x802BCDE0, 8 bytes: gc_memorycard::Accessing(void)
struct gc_memorycard;
struct gc_memorycard {
    unsigned char Accessing(void);
    char pad_0[0x1];
    unsigned char m_1;
};
unsigned char gc_memorycard::Accessing(void) {
    return m_1;
}
