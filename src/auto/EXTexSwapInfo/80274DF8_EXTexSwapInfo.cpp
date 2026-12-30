// @match __13EXTexSwapInfo
// 0x80274DF8, 68 bytes: EXTexSwapInfo::EXTexSwapInfo(void)
struct EXTexSwapEntry;
struct EXTexSwapInfo;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXTexSwapEntry, EXTexSwapEntry &> {
    void Init(int, int);
};
struct EXTexSwapInfo {
    EXTexSwapInfo(void);
    unsigned long m_0;
};
EXTexSwapInfo::EXTexSwapInfo(void) {
    ((EXDataArray<EXTexSwapEntry, EXTexSwapEntry &> *)((char *)this + 4))->Init(0, -1);
    m_0 = 0;
}
