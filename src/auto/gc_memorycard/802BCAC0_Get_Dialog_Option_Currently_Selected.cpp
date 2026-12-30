// @match Get_Dialog_Option_Currently_Selected__13gc_memorycard
// 0x802BCAC0, 16 bytes: gc_memorycard::Get_Dialog_Option_Currently_Selected(void)
struct S_res;
struct gc_memorycard;
struct S_res {
    unsigned long m_0;
};
struct gc_memorycard {
    S_res Get_Dialog_Option_Currently_Selected(void);
    char pad_0[0xC4];
    unsigned long m_C4;
};
S_res gc_memorycard::Get_Dialog_Option_Currently_Selected(void) {
    return *(S_res *)&m_C4;
}
