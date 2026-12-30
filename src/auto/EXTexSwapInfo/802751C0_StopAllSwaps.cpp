// @match StopAllSwaps__13EXTexSwapInfo
// 0x802751C0, 68 bytes: EXTexSwapInfo::StopAllSwaps(void)
struct EXTexSwapEntry;
struct EXTexSwapInfo;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXTexSwapEntry, EXTexSwapEntry &> {
    void SetSize(int, int);
};
struct EXTexSwapInfo {
    void StopAllSwaps(void);
    unsigned long m_0;
};
void EXTexSwapInfo::StopAllSwaps(void) {
    ((EXDataArray<EXTexSwapEntry, EXTexSwapEntry &> *)((char *)this + 4))->SetSize(0, -1);
    m_0 += 1;
}
