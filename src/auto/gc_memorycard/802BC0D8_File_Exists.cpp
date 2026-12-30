// @match File_Exists__13gc_memorycard
// 0x802BC0D8, 160 bytes: gc_memorycard::File_Exists(void)
struct S_l8;
struct S_v3;
struct gc_memorycard;
struct S_l8 {
    char pad_0[0x28];
    unsigned long m_28;
    unsigned short m_2C;
    char pad_2E[0x6A];
};
struct S_v3 {
    unsigned long m_0;
    unsigned short m_4;
};
struct gc_memorycard {
    short File_Exists(void);
    char pad_0[0x54];
    unsigned long m_54;
};
extern "C" unsigned long Game_ID;
void GC_DBG(unsigned long, char *, ...);
extern "C" long CARDGetStatus(long, long, char *);
short gc_memorycard::File_Exists(void) {
    S_l8 l8;
    short v1;
    unsigned short v2;
    S_v3 *v3;
    v1 = -1;
    v2 = 0;
    do {
        if (CARDGetStatus(m_54, v2, (char *)&l8) >= 0) {
            v3 = (S_v3 *)Game_ID;
            if (l8.m_28 == v3->m_0 && l8.m_2C == v3->m_4) {
                if (v1 != -1) {
                    GC_DBG(2, "MC: WARNING GAME AND COMPANY MATCH ON SEVERAL FILES!");
                }
                v1 = (short)v2;
            }
        }
        v2 = (unsigned short)(v2 + 1);
    } while (v2 <= 126);
    return v1;
}
