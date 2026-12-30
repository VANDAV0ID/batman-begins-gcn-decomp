// @match EXAllocSetCacheDel__FPvUsUsPPv
// 0x80241240, 124 bytes: EXAllocSetCacheDel(void *, unsigned short, unsigned short, void **)
struct EXMemHeap;
struct S_v2;
struct EXMemHeap {
    void _sysSetAsCache(void *, unsigned short, unsigned short, void **);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v2 {
    unsigned long m_0;
};
extern "C" char _SystemHeapList[];
void EXAllocSetCacheDel(void *a1, unsigned short a2, unsigned short a3, void **a4) {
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
    v3->_sysSetAsCache(a1, a2, a3, a4);
}
