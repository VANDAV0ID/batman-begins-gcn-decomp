// @match GetRuntimeClass__C21XItemPhysics_Pushable
// 0x800BD6B4, 12 bytes: XItemPhysics_Pushable::GetRuntimeClass(void) const
struct XItemPhysics_Pushable;
struct XItemPhysics_Pushable {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_Pushable[];
};
char *XItemPhysics_Pushable::GetRuntimeClass(void) const {
    return XItemPhysics_Pushable::classXItemPhysics_Pushable;
}
