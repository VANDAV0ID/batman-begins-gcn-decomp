// @match __18DroneCarController
// 0x8012EA10, 108 bytes: DroneCarController::DroneCarController(void)
struct DroneCarController;
struct DroneCarController {
    DroneCarController(void);
    unsigned long m_0;
    char pad_4[0x2C];
    unsigned long m_30;
    unsigned long m_34;
    float m_38;
    float m_3C;
    float m_40;
    float m_44;
    float m_48;
    unsigned long m_4C;
    unsigned long m_50;
    unsigned char m_54;
};
DroneCarController::DroneCarController(void) {
    m_4C = 0;
    m_50 = 0;
    m_34 = 0;
    m_0 = 0xB00002B;
    m_30 = 10;
    m_38 = 0.5f;
    m_3C = 5.0f;
    m_40 = 1.0f;
    m_54 = 0;
    m_48 = 1.2e+02f;
    m_44 = 0.25f;
}
