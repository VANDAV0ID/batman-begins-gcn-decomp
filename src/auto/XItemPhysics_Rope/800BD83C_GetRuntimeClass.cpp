// @match GetRuntimeClass__C17XItemPhysics_Rope
// 0x800BD83C, 12 bytes: XItemPhysics_Rope::GetRuntimeClass(void) const
struct XItemPhysics_Rope;
struct XItemPhysics_Rope {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_Rope[];
};
char *XItemPhysics_Rope::GetRuntimeClass(void) const {
    return XItemPhysics_Rope::classXItemPhysics_Rope;
}
