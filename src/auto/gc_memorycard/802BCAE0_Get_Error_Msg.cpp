// @match Get_Error_Msg__13gc_memorycard
// 0x802BCAE0, 8 bytes: gc_memorycard::Get_Error_Msg(void)
struct gc_memorycard;
struct gc_memorycard {
    unsigned long Get_Error_Msg(void);
    char pad_0[0xD4];
    unsigned long m_D4;
};
unsigned long gc_memorycard::Get_Error_Msg(void) {
    return m_D4;
}
