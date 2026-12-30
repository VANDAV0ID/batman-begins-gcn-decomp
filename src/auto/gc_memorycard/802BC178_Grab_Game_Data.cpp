// @match Grab_Game_Data__13gc_memorycardPUcT1Uc
// 0x802BC178, 100 bytes: gc_memorycard::Grab_Game_Data(unsigned char *, unsigned char *, unsigned char)
struct S_w1_21C0;
struct gc_memorycard;
struct S_w1_21C0 {
    char pad_0[0x21C0];
    unsigned char m_21C0[1];
};
struct gc_memorycard {
    long Grab_Game_Data(unsigned char *, unsigned char *, unsigned char);
};
extern "C" void *memcpy(void *, const void *, unsigned int);
long gc_memorycard::Grab_Game_Data(unsigned char *a1, unsigned char *a2, unsigned char a3) {
    long ret;
    long v1;
    if (((S_w1_21C0 *)a1)->m_21C0[a3] == 0) {
        ret = 0;
    } else {
        v1 = (a3 << 3) + 20;
        memcpy((void *)a2, (const void *)((char *)a1 + *(unsigned long *)((char *)this + v1 + 4)), *(unsigned long *)((char *)this + v1));
        ret = 1;
    }
    return ret;
}
