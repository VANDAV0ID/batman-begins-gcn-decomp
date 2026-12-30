// @match _sysFree__9EXMemHeapP10EXMemBlock
// 0x8023DE7C, 184 bytes: EXMemHeap::_sysFree(EXMemBlock *)
struct EXMemBlock;
struct EXMemHeap;
struct S_v4;
struct ex;
struct EXMemBlock {
    void Debug_CheckSentinels(void) const;
    void Debug_MemDump(void) const;
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
struct EXMemHeap {
    EXMemBlock *_sysFree(EXMemBlock *);
    static unsigned char m_DbgFlags_FailOnErrors;
    static unsigned char m_DbgFlags_InvalidateMemory;
    void RemoveCache(EXMemBlock *) const;
    long AddFreeList2(EXMemBlock *);
};
struct S_v4 {
    unsigned long m_0;
};
struct ex {
    static void EXDebugBreak(void);
};
extern "C" void memset(char *, long, long);
EXMemBlock *EXMemHeap::_sysFree(EXMemBlock *a1) {
    EXMemBlock *v1;
    unsigned long v2;
    unsigned long v3;
    S_v4 *v4;
    v1 = a1;
    v1->Debug_CheckSentinels();
    v2 = v1->m_8;
    v3 = v2 & 8;
    if (v3) {
        if (EXMemHeap::m_DbgFlags_FailOnErrors) {
            ex::EXDebugBreak();
        }
        v1->Debug_MemDump();
    } else {
        if ((v2 & 4)) {
            RemoveCache(v1);
        }
        v4 = (S_v4 *)v1->m_0;
        if (v4) {
            v4->m_0 = v3;
        }
        if (EXMemHeap::m_DbgFlags_InvalidateMemory) {
            memset((char *)v1 + 32, 0x5A5A5A5A, v1->m_8 & -16);
        }
        v1 = (EXMemBlock *)AddFreeList2(v1);
    }
    return v1;
}
