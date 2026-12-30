// @match TargetDistanceToBatmobile__28XItemHandler_HelicopterLight
// 0x80131340, 8 bytes: XItemHandler_HelicopterLight::TargetDistanceToBatmobile(void)
struct XItemHandler_HelicopterLight;
struct XItemHandler_HelicopterLight {
    float TargetDistanceToBatmobile(void);
    char pad_0[0x404];
    float m_404;
};
float XItemHandler_HelicopterLight::TargetDistanceToBatmobile(void) {
    return m_404;
}
