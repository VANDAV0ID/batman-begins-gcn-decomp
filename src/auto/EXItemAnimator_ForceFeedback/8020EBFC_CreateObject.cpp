// @match CreateObject__28EXItemAnimator_ForceFeedback
// 0x8020EBFC, 72 bytes: EXItemAnimator_ForceFeedback::CreateObject(void)
struct EXItemAnimator;
struct EXItemAnimator_ForceFeedback;
struct S_v1;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_ForceFeedback : EXItemAnimator {
    EXItemAnimator_ForceFeedback(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_1C[0xF4];
};
S_v1 *EXItemAnimator_ForceFeedback::CreateObject(void) {
    EXItemAnimator_ForceFeedback *v1;
    v1 = new EXItemAnimator_ForceFeedback;
    return (S_v1 *)v1;
}
