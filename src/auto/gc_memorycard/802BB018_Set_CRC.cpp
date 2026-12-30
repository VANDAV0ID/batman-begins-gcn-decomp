// @match Set_CRC__13gc_memorycard
// 0x802BB018, 72 bytes: gc_memorycard::Set_CRC(void)
struct S_gc_memorycard_64;
struct gc_memorycard;
struct S_gc_memorycard_64 {
    unsigned long m_0;
};
struct gc_memorycard {
    void Set_CRC(void);
    long Buffer_Size(void);
    char pad_0[0x64];
    S_gc_memorycard_64 *m_64;
};
long crc32buf(char *, unsigned int);
void gc_memorycard::Set_CRC(void) {
    unsigned long v1;
    v1 = (long)((char *)m_64 + 384);
    m_64->m_0 = crc32buf((char *)v1, Buffer_Size() + -384);
}
