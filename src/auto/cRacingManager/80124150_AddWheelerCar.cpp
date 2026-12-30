// @match AddWheelerCar__14cRacingManagerP23XItemHandler_WheelerCar
// 0x80124150, 8 bytes: cRacingManager::AddWheelerCar(XItemHandler_WheelerCar *)
struct XItemHandler_WheelerCar;
struct cRacingManager;
struct cRacingManager {
    void AddWheelerCar(XItemHandler_WheelerCar *);
    char pad_0[0x30];
    XItemHandler_WheelerCar *m_30;
};
void cRacingManager::AddWheelerCar(XItemHandler_WheelerCar *a1) {
    m_30 = a1;
}
