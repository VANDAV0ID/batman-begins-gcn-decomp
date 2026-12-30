// @match GetRuntimeClass__C26XItemPhysics_AttachedCloth
// 0x800BD614, 12 bytes: XItemPhysics_AttachedCloth::GetRuntimeClass(void) const
struct XItemPhysics_AttachedCloth;
struct XItemPhysics_AttachedCloth {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_AttachedCloth[];
};
char *XItemPhysics_AttachedCloth::GetRuntimeClass(void) const {
    return XItemPhysics_AttachedCloth::classXItemPhysics_AttachedCloth;
}
