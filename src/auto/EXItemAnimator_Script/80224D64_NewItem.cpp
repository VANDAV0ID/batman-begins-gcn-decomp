// @match NewItem__21EXItemAnimator_Script
// 0x80224D64, 44 bytes: EXItemAnimator_Script::NewItem(void)
struct EXItemAnimator_Script;
struct EXItemAnimator_Script {
    static EXItemAnimator_Script *NewItem(void);
    EXItemAnimator_Script(void);
    long m_0[86];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Script *EXItemAnimator_Script::NewItem(void) {
    return new EXItemAnimator_Script;
}
