// @match Get_Return_Code__13gc_memorycard
// 0x802BCB98, 8 bytes: gc_memorycard::Get_Return_Code(void)
struct gc_memorycard;
struct gc_memorycard {
    unsigned long Get_Return_Code(void);
    char pad_0[0xD8];
    unsigned long m_D8;
};
unsigned long gc_memorycard::Get_Return_Code(void) {
    return m_D8;
}
