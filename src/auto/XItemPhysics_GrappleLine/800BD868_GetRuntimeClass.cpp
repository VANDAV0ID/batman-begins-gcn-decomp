// @match GetRuntimeClass__C24XItemPhysics_GrappleLine
// 0x800BD868, 12 bytes: XItemPhysics_GrappleLine::GetRuntimeClass(void) const
struct XItemPhysics_GrappleLine;
struct XItemPhysics_GrappleLine {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_GrappleLine[];
};
char *XItemPhysics_GrappleLine::GetRuntimeClass(void) const {
    return XItemPhysics_GrappleLine::classXItemPhysics_GrappleLine;
}
