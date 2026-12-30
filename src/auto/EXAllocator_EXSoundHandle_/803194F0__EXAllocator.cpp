// @match _._t11EXAllocator1Z13EXSoundHandle
// 0x803194F0, 124 bytes: EXAllocator<EXSoundHandle>::~EXAllocator(void)
struct EXSoundHandle;
template <class T0> struct EXAllocator;
template <> struct EXAllocator<EXSoundHandle> {
    ~EXAllocator(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXAllocator<EXSoundHandle>::~EXAllocator(void) {
    long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    unsigned long v5;
    v1 = 0;
    v2 = m_8;
    if (v1 < (long)v2) {
        v3 = 0;
        while (v1 < (long)m_8) {
            v4 = m_C;
            v1 = v1 + 1;
            v5 = *(unsigned long *)(v4 + v3 + 4);
            v3 = v3 + 8;
            EXFree((void *)v5);
        }
    }
    EXFree((void *)m_C);
}
