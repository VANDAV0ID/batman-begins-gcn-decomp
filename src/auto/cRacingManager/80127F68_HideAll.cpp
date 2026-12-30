// @match HideAll__14cRacingManager
// 0x80127F68, 96 bytes: cRacingManager::HideAll(void)
struct XItemHandler_WheelerCar;
struct cRacingManager;
struct XItemHandler_WheelerCar {
    void HideAllBits(void);
};
struct cRacingManager {
    void HideAll(void);
    void HideBatmobile(signed char);
    void HideDroneChaseCars(void);
    void UpdateRumble(void);
    void StopRumble(void);
    char pad_0[0x30];
    unsigned long m_30;
    char pad_34[0x13B];
    unsigned char m_16F;
};
void cRacingManager::HideAll(void) {
    XItemHandler_WheelerCar *v1;
    m_16F = 1;
    HideBatmobile(1);
    HideDroneChaseCars();
    v1 = (XItemHandler_WheelerCar *)m_30;
    if (v1) {
        v1->HideAllBits();
    }
    UpdateRumble();
    StopRumble();
}
