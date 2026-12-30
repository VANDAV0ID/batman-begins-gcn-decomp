// @match StopSwap__13EXTexSwapInfoUl
// 0x80275138, 136 bytes: EXTexSwapInfo::StopSwap(unsigned long)
struct EXTexSwapEntry;
struct EXTexSwapInfo;
struct S_i0;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<EXTexSwapEntry, EXTexSwapEntry &> {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    S_i0 *m_C;
};
struct EXTexSwapInfo {
    long StopSwap(unsigned long);
    unsigned long m_0;
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0xC];
};
long EXTexSwapInfo::StopSwap(unsigned long a1) {
    long v1;
    EXDataArray<EXTexSwapEntry, EXTexSwapEntry &> *v2;
    v1 = 0;
    v2 = (EXDataArray<EXTexSwapEntry, EXTexSwapEntry &> *)((char *)this + 4);
    while (v1 < (long)v2->m_8) {
        if (At(v2->m_C, v1).m_0 == a1) {
            v2->RemoveAt(v1, 1);
            m_0 += 1;
            return 1;
        }
        v1 = v1 + 1;
    }
    return 0;
}
