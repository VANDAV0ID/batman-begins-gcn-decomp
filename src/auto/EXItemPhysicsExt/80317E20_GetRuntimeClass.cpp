// @match GetRuntimeClass__C16EXItemPhysicsExt
// 0x80317E20, 12 bytes: EXItemPhysicsExt::GetRuntimeClass(void) const
struct EXItemPhysicsExt;
struct EXItemPhysicsExt {
    char *GetRuntimeClass(void) const;
    static char classEXItemPhysicsExt[];
};
char *EXItemPhysicsExt::GetRuntimeClass(void) const {
    return EXItemPhysicsExt::classEXItemPhysicsExt;
}
