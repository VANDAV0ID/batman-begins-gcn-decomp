// @match GetRuntimeClass__C20XItemHandler_Rotator
// 0x801A3D80, 12 bytes: XItemHandler_Rotator::GetRuntimeClass(void) const
struct XItemHandler_Rotator;
struct XItemHandler_Rotator {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Rotator[];
};
char *XItemHandler_Rotator::GetRuntimeClass(void) const {
    return XItemHandler_Rotator::classXItemHandler_Rotator;
}
