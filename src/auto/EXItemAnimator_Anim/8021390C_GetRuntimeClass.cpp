// @match GetRuntimeClass__C19EXItemAnimator_Anim
// 0x8021390C, 12 bytes: EXItemAnimator_Anim::GetRuntimeClass(void) const
struct EXItemAnimator_Anim;
struct EXItemAnimator_Anim {
    char *GetRuntimeClass(void) const;
    static char classEXItemAnimator_Anim[];
};
char *EXItemAnimator_Anim::GetRuntimeClass(void) const {
    return EXItemAnimator_Anim::classEXItemAnimator_Anim;
}
