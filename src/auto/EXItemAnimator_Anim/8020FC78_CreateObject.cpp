// @match CreateObject__19EXItemAnimator_Anim
// 0x8020FC78, 44 bytes: EXItemAnimator_Anim::CreateObject(void)
struct EXItemAnimator_Anim;
struct EXItemAnimator_Anim {
    static EXItemAnimator_Anim *CreateObject(void);
    EXItemAnimator_Anim(void);
    long m_0[100];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Anim *EXItemAnimator_Anim::CreateObject(void) {
    return new EXItemAnimator_Anim;
}
