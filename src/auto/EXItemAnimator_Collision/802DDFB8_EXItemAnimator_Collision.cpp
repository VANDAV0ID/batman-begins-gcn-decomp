// @match __24EXItemAnimator_Collision
// 0x802DDFB8, 84 bytes: EXItemAnimator_Collision::EXItemAnimator_Collision(void)
struct EXItemAnimator;
struct EXItemAnimator_Collision;
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Collision : EXItemAnimator {
    EXItemAnimator_Collision(void);
    virtual void vf_00C(void);
    char pad_1C[0x124];
    unsigned long m_140;
};
extern "C" void *memset(void *, int, unsigned int);
EXItemAnimator_Collision::EXItemAnimator_Collision(void) {
    memset((void *)((char *)this + 272), 0, 48);
    m_140 = -1;
}
