// @match GetRuntimeClass__C14EXItemAnimator
// 0x8020FBFC, 12 bytes: EXItemAnimator::GetRuntimeClass(void) const
struct EXItemAnimator;
struct EXItemAnimator {
    char *GetRuntimeClass(void) const;
    static char classEXItemAnimator[];
};
char *EXItemAnimator::GetRuntimeClass(void) const {
    return EXItemAnimator::classEXItemAnimator;
}
