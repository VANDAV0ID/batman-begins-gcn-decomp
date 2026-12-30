// @match CreateObject__14EXItemAnimator
// 0x8020EBD0, 44 bytes: EXItemAnimator::CreateObject(void)
struct EXItemAnimator;
struct EXItemAnimator {
    static EXItemAnimator *CreateObject(void);
    EXItemAnimator(void);
    long m_0[68];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator *EXItemAnimator::CreateObject(void) {
    return new EXItemAnimator;
}
