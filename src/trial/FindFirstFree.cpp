// @match _FindFirstFree__9EXMemHeapUi
struct EXMemBlock { int a, b; unsigned int m_Size : 28; unsigned int m_x : 3; unsigned int m_Free : 1; char pad[36]; };
class EXMemHeap { int m_0; EXMemBlock* m_Start; EXMemBlock* m_End; public: EXMemBlock* _FindFirstFree(unsigned int size); };
EXMemBlock* EXMemHeap::_FindFirstFree(unsigned int size) {
    EXMemBlock* end = m_End;
    size >>= 4;
    EXMemBlock* p = m_Start;
    while (p < end) {
        unsigned int n = p->m_Size;
        if (p->m_Free && n >= size) return p;
        p = (EXMemBlock*)((char*)p + ((n << 4) + sizeof(EXMemBlock)));
    }
    return 0;
}
