// @match _._20XItemAnimator_Script
// 0x8016C7EC, 48 bytes: XItemAnimator_Script::~XItemAnimator_Script(void)
struct EXItemAnimator_Script;
struct XItemAnimator_Script;
struct EXItemAnimator_Script {
    ~EXItemAnimator_Script(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct XItemAnimator_Script : EXItemAnimator_Script {
    ~XItemAnimator_Script(void);
    virtual void vf_00C(void);
};
XItemAnimator_Script::~XItemAnimator_Script(void) {
}
