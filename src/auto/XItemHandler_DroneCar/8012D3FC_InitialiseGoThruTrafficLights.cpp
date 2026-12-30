// @match InitialiseGoThruTrafficLights__21XItemHandler_DroneCar
// 0x8012D3FC, 40 bytes: XItemHandler_DroneCar::InitialiseGoThruTrafficLights(void)
struct S_XItemHandler_DroneCar_524;
struct XItemHandler_DroneCar;
struct S_XItemHandler_DroneCar_524 {
    char pad_0[0x194];
    float m_194;
};
struct XItemHandler_DroneCar {
    void InitialiseGoThruTrafficLights(void);
    char pad_0[0x524];
    S_XItemHandler_DroneCar_524 *m_524;
    char pad_528[0x48];
    unsigned long m_570;
    float m_574;
};
void XItemHandler_DroneCar::InitialiseGoThruTrafficLights(void) {
    m_574 = 3.0f;
    m_570 = -1;
    m_524->m_194 = 0.0f;
}
