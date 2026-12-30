// @match CreateObject__24EXItemAnimator_Collision
// 0x802DDF8C, 44 bytes: EXItemAnimator_Collision::CreateObject(void)
struct EXItemAnimator_Collision;
struct EXItemAnimator_Collision {
    static EXItemAnimator_Collision *CreateObject(void);
    EXItemAnimator_Collision(void);
    long m_0[82];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Collision *EXItemAnimator_Collision::CreateObject(void) {
    return new EXItemAnimator_Collision;
}
