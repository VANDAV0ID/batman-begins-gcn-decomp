// @match GetRuntimeClass__C12XItemPhysics
// 0x800BD634, 12 bytes: XItemPhysics::GetRuntimeClass(void) const
struct XItemPhysics;
struct XItemPhysics {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics[];
};
char *XItemPhysics::GetRuntimeClass(void) const {
    return XItemPhysics::classXItemPhysics;
}
