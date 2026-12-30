// @match GetRuntimeClass__C13EXItemPhysics
// 0x80234764, 12 bytes: EXItemPhysics::GetRuntimeClass(void) const
struct EXItemPhysics;
struct EXItemPhysics {
    char *GetRuntimeClass(void) const;
    static char classEXItemPhysics[];
};
char *EXItemPhysics::GetRuntimeClass(void) const {
    return EXItemPhysics::classEXItemPhysics;
}
