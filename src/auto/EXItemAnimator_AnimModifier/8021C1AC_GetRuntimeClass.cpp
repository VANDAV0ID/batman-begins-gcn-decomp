// @match GetRuntimeClass__C27EXItemAnimator_AnimModifier
// 0x8021C1AC, 12 bytes: EXItemAnimator_AnimModifier::GetRuntimeClass(void) const
struct EXItemAnimator_AnimModifier;
struct EXItemAnimator_AnimModifier {
    char *GetRuntimeClass(void) const;
    static char classEXItemAnimator_AnimModifier[];
};
char *EXItemAnimator_AnimModifier::GetRuntimeClass(void) const {
    return EXItemAnimator_AnimModifier::classEXItemAnimator_AnimModifier;
}
