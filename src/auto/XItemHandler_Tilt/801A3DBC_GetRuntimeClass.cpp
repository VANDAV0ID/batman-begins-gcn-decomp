// @match GetRuntimeClass__C17XItemHandler_Tilt
// 0x801A3DBC, 12 bytes: XItemHandler_Tilt::GetRuntimeClass(void) const
struct XItemHandler_Tilt;
struct XItemHandler_Tilt {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Tilt[];
};
char *XItemHandler_Tilt::GetRuntimeClass(void) const {
    return XItemHandler_Tilt::classXItemHandler_Tilt;
}
