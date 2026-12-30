// @match NewItem__19EXItemAnimator_Anim
// 0x8021392C, 44 bytes: EXItemAnimator_Anim::NewItem(void)
struct EXItemAnimator_Anim;
struct EXItemAnimator_Anim {
    static EXItemAnimator_Anim *NewItem(void);
    EXItemAnimator_Anim(void);
    long m_0[100];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Anim *EXItemAnimator_Anim::NewItem(void) {
    return new EXItemAnimator_Anim;
}
