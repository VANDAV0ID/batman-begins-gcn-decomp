// @match Set_Load_Parameters__13gc_memorycardUcPUcT2bUl
// 0x802BCAA0, 32 bytes: gc_memorycard::Set_Load_Parameters(unsigned char, unsigned char *, unsigned char *, bool, unsigned long)
struct S_v1;
struct gc_memorycard;
struct S_v1 {
    char pad_0[0x4];
    unsigned char *m_4;
    unsigned char *m_8;
    unsigned char m_C;
};
struct gc_memorycard {
    void Set_Load_Parameters(unsigned char, unsigned char *, unsigned char *, bool, unsigned long);
    char pad_0[0xB0];
    unsigned char m_B0;
    char pad_B1[0x27];
    unsigned long m_D8;
};
void gc_memorycard::Set_Load_Parameters(unsigned char a1, unsigned char *a2, unsigned char *a3, bool a4, unsigned long a5) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 176);
    v1->m_8 = a3;
    v1->m_C = a4;
    v1->m_4 = a2;
    m_B0 = a1;
    m_D8 = 0;
}
