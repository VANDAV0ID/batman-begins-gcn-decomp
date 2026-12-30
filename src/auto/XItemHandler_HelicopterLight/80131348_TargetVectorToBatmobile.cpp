// @match TargetVectorToBatmobile__28XItemHandler_HelicopterLight
// 0x80131348, 8 bytes: XItemHandler_HelicopterLight::TargetVectorToBatmobile(void)
struct XItemHandler_HelicopterLight;
struct XItemHandler_HelicopterLight {
    char *TargetVectorToBatmobile(void);
};
char *XItemHandler_HelicopterLight::TargetVectorToBatmobile(void) {
    return (char *)this + 1032;
}
