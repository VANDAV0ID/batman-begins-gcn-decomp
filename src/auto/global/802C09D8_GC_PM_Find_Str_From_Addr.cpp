// @match GC_PM_Find_Str_From_Addr__FUlP10gc_mapfileRUl
// 0x802C09D8, 120 bytes: GC_PM_Find_Str_From_Addr(unsigned long, gc_mapfile *, unsigned long &)
struct S_v1;
struct gc_mapfile;
struct S_v1 {
    unsigned long m_0;
    unsigned long m_4;
};
struct gc_mapfile {
    char pad_0[0x10];
    unsigned long m_10;
    unsigned long m_14;
    char pad_18[0x4];
    unsigned long m_1C;
};
extern "C" unsigned char PM_Loaded;
unsigned long GC_PM_Find_Str_From_Addr(unsigned long a1, gc_mapfile *a2, unsigned long &a3) {
    S_v1 *v1;
    long v3;
    if (PM_Loaded) {
        v1 = (S_v1 *)a2->m_14;
        if (a1 >= v1->m_0) {
            goto L3;
        }
    }
    return 0;
L3:;
    v3 = 0;
    while ((unsigned long)v3 < a2->m_10) {
        if (a1 == v1->m_0) {
            *(unsigned long *)(char *)&a3 = v1->m_4 & 0xFFFFFF;
            return ((unsigned long *)a2->m_1C)[v3];
        }
        v3 = v3 + 1;
        v1 = (S_v1 *)((char *)v1 + 8);
    }
    return 0;
}
