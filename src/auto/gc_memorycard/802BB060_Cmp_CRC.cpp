// @match Cmp_CRC__13gc_memorycard
// 0x802BB060, 84 bytes: gc_memorycard::Cmp_CRC(void)
struct S_gc_memorycard_B8;
struct gc_memorycard;
struct S_gc_memorycard_B8 {
    unsigned long m_0;
};
struct gc_memorycard {
    signed char Cmp_CRC(void);
    long Buffer_Size(void);
    char pad_0[0xB8];
    S_gc_memorycard_B8 *m_B8;
};
long crc32buf(char *, unsigned int);
signed char gc_memorycard::Cmp_CRC(void) {
    unsigned long v1;
    long v2;
    v1 = (long)((char *)m_B8 + 384);
    v2 = crc32buf((char *)v1, Buffer_Size() + -384) ^ m_B8->m_0;
    return v2 == 0;
}
