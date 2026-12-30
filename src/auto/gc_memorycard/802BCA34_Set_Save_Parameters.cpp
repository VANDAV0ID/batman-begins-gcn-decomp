// @match Set_Save_Parameters__13gc_memorycardUcPUcT2P10TEXPaletteUcPcT6
// 0x802BCA34, 108 bytes: gc_memorycard::Set_Save_Parameters(unsigned char, unsigned char *, unsigned char *, TEXPalette *, unsigned char, char *, char *)
struct S_v1;
struct TEXPalette;
struct gc_memorycard;
struct S_v1 {
    char pad_0[0x4];
    unsigned char *m_4;
    char pad_8[0x4];
    unsigned char *m_C;
    TEXPalette *m_10;
    unsigned char m_14;
};
struct gc_memorycard {
    void Set_Save_Parameters(unsigned char, unsigned char *, unsigned char *, TEXPalette *, unsigned char, char *, char *);
    char pad_0[0x58];
    unsigned char m_58;
    char pad_59[0x7F];
    unsigned long m_D8;
};
extern "C" char *strncpy(char *, const char *, unsigned int);
void gc_memorycard::Set_Save_Parameters(unsigned char a1, unsigned char *a2, unsigned char *a3, TEXPalette *a4, unsigned char a5, char *a6, char *a7) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 88);
    v1->m_4 = a2;
    v1->m_C = a3;
    m_58 = a1;
    v1->m_10 = a4;
    v1->m_14 = a5;
    m_D8 = 0;
    strncpy((char *)this + 109, (const char *)a6, 31);
    strncpy((char *)this + 141, (const char *)a7, 31);
}
