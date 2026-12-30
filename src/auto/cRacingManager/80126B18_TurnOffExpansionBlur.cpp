// @match TurnOffExpansionBlur__14cRacingManager
// 0x80126B18, 68 bytes: cRacingManager::TurnOffExpansionBlur(void)
struct S_gpCameraItem;
struct XItemHandler_Camera;
struct cRacingManager;
struct S_gpCameraItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler_Camera {
    void SetExpansionBlur(float);
};
struct cRacingManager {
    void TurnOffExpansionBlur(void);
    char pad_0[0x38];
    float m_38;
    char pad_3C[0x4];
    float m_40;
};
extern "C" S_gpCameraItem *gpCameraItem;
void cRacingManager::TurnOffExpansionBlur(void) {
    XItemHandler_Camera *v1;
    v1 = (XItemHandler_Camera *)gpCameraItem->m_14C;
    m_40 = 0.0f;
    m_38 = 0.0f;
    if (v1 == 0) {
        return;
    }
    v1->SetExpansionBlur(0.0f);
}
