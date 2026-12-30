// @match GetRuntimeClass__C18XItemPhysics_Cloth
// 0x800BD600, 12 bytes: XItemPhysics_Cloth::GetRuntimeClass(void) const
struct XItemPhysics_Cloth;
struct XItemPhysics_Cloth {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_Cloth[];
};
char *XItemPhysics_Cloth::GetRuntimeClass(void) const {
    return XItemPhysics_Cloth::classXItemPhysics_Cloth;
}
