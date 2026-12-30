// @match GetRuntimeClass__C25XItemPhysics_HangTrapRope
// 0x800BD874, 12 bytes: XItemPhysics_HangTrapRope::GetRuntimeClass(void) const
struct XItemPhysics_HangTrapRope;
struct XItemPhysics_HangTrapRope {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_HangTrapRope[];
};
char *XItemPhysics_HangTrapRope::GetRuntimeClass(void) const {
    return XItemPhysics_HangTrapRope::classXItemPhysics_HangTrapRope;
}
