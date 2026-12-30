// @match Get_Dialog_Options__13gc_memorycard
// 0x802BCAD0, 16 bytes: gc_memorycard::Get_Dialog_Options(void)
struct S_res;
struct gc_memorycard;
struct S_res {
    S_res(unsigned long v0) { m_0 = v0; }
    unsigned long m_0;
};
struct gc_memorycard {
    S_res Get_Dialog_Options(void);
    char pad_0[0xC0];
    unsigned long m_C0;
};
S_res gc_memorycard::Get_Dialog_Options(void) {
    return S_res(m_C0);
}
