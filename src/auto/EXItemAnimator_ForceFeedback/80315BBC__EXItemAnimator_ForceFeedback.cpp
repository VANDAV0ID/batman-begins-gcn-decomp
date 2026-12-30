// @match _._28EXItemAnimator_ForceFeedback
// 0x80315BBC, 32 bytes: EXItemAnimator_ForceFeedback::~EXItemAnimator_ForceFeedback(void)
struct EXItemAnimator;
struct EXItemAnimator_ForceFeedback;
struct EXItemAnimator {
    ~EXItemAnimator(void);
};
struct EXItemAnimator_ForceFeedback : EXItemAnimator {
    ~EXItemAnimator_ForceFeedback(void);
};
EXItemAnimator_ForceFeedback::~EXItemAnimator_ForceFeedback(void) {
}
