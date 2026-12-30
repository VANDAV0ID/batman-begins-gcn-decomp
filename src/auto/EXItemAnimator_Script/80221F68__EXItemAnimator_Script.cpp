// @match _._21EXItemAnimator_Script
// 0x80221F68, 72 bytes: EXItemAnimator_Script::~EXItemAnimator_Script(void)
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct EXItemAnimator {
    ~EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Script : EXItemAnimator {
    ~EXItemAnimator_Script(void);
    void CleanInitialise(void);
    virtual void vf_00C(void);
};
EXItemAnimator_Script::~EXItemAnimator_Script(void) {
    CleanInitialise();
}
