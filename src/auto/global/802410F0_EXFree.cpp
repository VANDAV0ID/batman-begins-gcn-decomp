// @match EXFree__FPv
// 0x802410F0, 120 bytes: EXFree(void *)
struct EXMemBlock;
struct EXMemHeap;
struct S_v2;
struct EXMemHeap {
    long _sysFreeDebug(EXMemBlock *);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v2 {
    unsigned long m_0;
};
extern "C" char _SystemHeapList[];
void EXFree(void *a1) {
    EXMemHeap *v3;
    long v4;
    if (a1 == 0) {
        return;
    }
    v4 = 0;
    while (v4 < 4) {
        v3 = (EXMemHeap *)((unsigned long *)_SystemHeapList)[v4];
        if ((v3 != 0 && (unsigned long)a1 >= (unsigned long)v3->m_4) && (unsigned long)a1 <= (unsigned long)v3->m_8) {
            goto L7;
        }
        v4 = v4 + 1;
    }
    v3 = 0;
L7:;
    if (v3 == 0) {
        for (;;) {
        }
    }
    v3->_sysFreeDebug((EXMemBlock *)((char *)a1 + -32));
}
