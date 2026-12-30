// @match GetRuntimeClass__C26XItemPhysics_RacingPhysics
// 0x80139E30, 12 bytes: XItemPhysics_RacingPhysics::GetRuntimeClass(void) const
struct XItemPhysics_RacingPhysics;
struct XItemPhysics_RacingPhysics {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_RacingPhysics[];
};
char *XItemPhysics_RacingPhysics::GetRuntimeClass(void) const {
    return XItemPhysics_RacingPhysics::classXItemPhysics_RacingPhysics;
}
