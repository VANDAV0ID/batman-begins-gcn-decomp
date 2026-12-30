// @match GetRuntimeClass__C28EXItemAnimator_ForceFeedback
// 0x80315BDC, 12 bytes: EXItemAnimator_ForceFeedback::GetRuntimeClass(void) const
struct EXItemAnimator_ForceFeedback;
struct EXItemAnimator_ForceFeedback {
    char *GetRuntimeClass(void) const;
    static char classEXItemAnimator_ForceFeedback[];
};
char *EXItemAnimator_ForceFeedback::GetRuntimeClass(void) const {
    return EXItemAnimator_ForceFeedback::classEXItemAnimator_ForceFeedback;
}
