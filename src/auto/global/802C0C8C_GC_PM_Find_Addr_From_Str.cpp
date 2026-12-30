// @match GC_PM_Find_Addr_From_Str__FPcP10gc_mapfileRUl
// 0x802C0C8C, 164 bytes: GC_PM_Find_Addr_From_Str(char *, gc_mapfile *, unsigned long &)
struct gc_mapfile;
struct gc_mapfile {
    char pad_0[0x10];
    unsigned long m_10;
    unsigned long m_14;
    char pad_18[0x4];
    unsigned long m_1C;
};
extern "C" int strcmp(const char *, const char *);
unsigned long GC_PM_Find_Addr_From_Str(char *a1, gc_mapfile *a2, unsigned long &a3) {
    long v1;
    long v2;
    long v3;
    unsigned long v4;
    v1 = 0;
    if ((unsigned long)v1 < a2->m_10) {
        v2 = 0;
        v3 = 0;
        while ((unsigned long)v1 < a2->m_10) {
            v4 = *(unsigned long *)(v3 + a2->m_1C);
            if (v4 != 0 && strcmp((const char *)v4, (const char *)a1) == 0) {
                *(unsigned long *)(char *)&a3 = *(unsigned long *)(v2 + a2->m_14 + 4) & 0xFFFFFF;
                return *(unsigned long *)(v2 + a2->m_14);
            }
            v1 = v1 + 1;
            v2 = v2 + 8;
            v3 = v3 + 4;
        }
    }
    return 0;
}
