// @match GetRuntimeClass__C28XItemHandler_HelicopterLight
// 0x8013A000, 12 bytes: XItemHandler_HelicopterLight::GetRuntimeClass(void) const
struct XItemHandler_HelicopterLight;
struct XItemHandler_HelicopterLight {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_HelicopterLight[];
};
char *XItemHandler_HelicopterLight::GetRuntimeClass(void) const {
    return XItemHandler_HelicopterLight::classXItemHandler_HelicopterLight;
}
