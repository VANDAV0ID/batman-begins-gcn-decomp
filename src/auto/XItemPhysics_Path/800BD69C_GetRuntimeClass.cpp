// @match GetRuntimeClass__C17XItemPhysics_Path
// 0x800BD69C, 12 bytes: XItemPhysics_Path::GetRuntimeClass(void) const
struct XItemPhysics_Path;
struct XItemPhysics_Path {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_Path[];
};
char *XItemPhysics_Path::GetRuntimeClass(void) const {
    return XItemPhysics_Path::classXItemPhysics_Path;
}
