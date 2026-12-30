// @match _._13EXTexSwapInfo
// 0x80274E3C, 68 bytes: EXTexSwapInfo::~EXTexSwapInfo(void)
struct EXTexSwapInfo;
struct EXTexSwapInfo {
    ~EXTexSwapInfo(void);
    char pad_0[0x10];
    unsigned long m_10;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXTexSwapInfo::~EXTexSwapInfo(void) {
    EXFree((void *)m_10);
}
