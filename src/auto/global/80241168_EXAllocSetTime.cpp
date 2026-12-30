// @match EXAllocSetTime__FPvUsUs
// 0x80241168, 116 bytes: EXAllocSetTime(void *, unsigned short, unsigned short)
struct EXMemBlock;
struct EXMemHeap;
struct S_v2;
struct EXMemHeap {
    void AddCache(EXMemBlock *, long, unsigned short, unsigned short);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v2 {
    unsigned long m_0;
};
extern "C" char _SystemHeapList[];
void EXAllocSetTime(void *a1, unsigned short a2, unsigned short a3) {
    EXMemHeap *v3;
    long v4;
    v4 = 0;
    while (v4 < 4) {
        v3 = (EXMemHeap *)((unsigned long *)_SystemHeapList)[v4];
        if ((v3 != 0 && (unsigned long)a1 >= (unsigned long)v3->m_4) && (unsigned long)a1 <= (unsigned long)v3->m_8) {
            goto L6;
        }
        v4 = v4 + 1;
    }
    v3 = 0;
L6:;
    v3->AddCache((EXMemBlock *)((char *)a1 + -32), 2, a2, a3);
}
