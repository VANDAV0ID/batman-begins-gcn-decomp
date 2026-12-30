// @match GetRuntimeClass__C21XItemPhysics_RopeBase
// 0x800BD820, 12 bytes: XItemPhysics_RopeBase::GetRuntimeClass(void) const
struct XItemPhysics_RopeBase;
struct XItemPhysics_RopeBase {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_RopeBase[];
};
char *XItemPhysics_RopeBase::GetRuntimeClass(void) const {
    return XItemPhysics_RopeBase::classXItemPhysics_RopeBase;
}
