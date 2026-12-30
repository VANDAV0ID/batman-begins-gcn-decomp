// @match __25XItemPhysics_HangTrapRope
// 0x800B77C4, 60 bytes: XItemPhysics_HangTrapRope::XItemPhysics_HangTrapRope(void)
struct XItemPhysics_HangTrapRope;
struct XItemPhysics_RopeBase;
struct XItemPhysics_RopeBase {
    XItemPhysics_RopeBase(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_HangTrapRope : XItemPhysics_RopeBase {
    XItemPhysics_HangTrapRope(void);
    virtual void vf_00C(void);
};
XItemPhysics_HangTrapRope::XItemPhysics_HangTrapRope(void) {
}
