// @match _EXRealloc__FPvUi
// 0x80241058, 152 bytes: _EXRealloc(void *, unsigned int)
struct EXMemHeap;
struct S_v2;
struct EXMemHeap {
    long _sysRealloc(void *, unsigned int);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v2 {
    unsigned long m_0;
};
extern "C" void _initalize_heap_memory(void);
extern "C" unsigned long _SystemHeap;
extern "C" char _SystemHeapList[];
long _EXRealloc(void *a1, unsigned int a2) {
    EXMemHeap *v3;
    long v4;
    if (_SystemHeap == 0) {
        _initalize_heap_memory();
    }
    if (a1) {
        v4 = 0;
        while (v4 < 4) {
            v3 = (EXMemHeap *)((unsigned long *)_SystemHeapList)[v4];
            if ((v3 != 0 && (unsigned long)a1 >= (unsigned long)v3->m_4) && (unsigned long)a1 <= (unsigned long)v3->m_8) {
                goto L10;
            }
            v4 = v4 + 1;
        }
        v3 = 0;
    } else {
        v3 = (EXMemHeap *)_SystemHeap;
    }
L10:;
    return v3->_sysRealloc(a1, a2);
}
