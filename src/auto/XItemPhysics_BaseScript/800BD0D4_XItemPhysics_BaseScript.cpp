// @match __23XItemPhysics_BaseScript
// 0x800BD0D4, 76 bytes: XItemPhysics_BaseScript::XItemPhysics_BaseScript(void)
struct XItemPhysics;
struct XItemPhysics_BaseScript;
struct XItemPhysics {
    XItemPhysics(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_BaseScript : XItemPhysics {
    XItemPhysics_BaseScript(void);
    virtual void vf_00C(void);
};
extern "C" void *memset(void *, int, unsigned int);
XItemPhysics_BaseScript::XItemPhysics_BaseScript(void) {
    memset((void *)((char *)this + 520), 0, 40);
}
