// @match Initialise__18DroneCarControllerUliffff
// 0x8012EA7C, 112 bytes: DroneCarController::Initialise(unsigned long, int, float, float, float, float)
struct DroneCarController;
struct cRacingManager;
struct DroneCarController {
    void Initialise(unsigned long, int, float, float, float, float);
    unsigned long m_0;
    char pad_4[0x2C];
    unsigned long m_30;
    char pad_34[0x4];
    float m_38;
    float m_3C;
    char pad_40[0x4];
    float m_44;
    float m_48;
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void AddController(DroneCarController *);
};
void DroneCarController::Initialise(unsigned long a1, int a2, float a3, float a4, float a5, float a6) {
    m_0 = a1;
    m_30 = a2;
    m_38 = a3;
    m_3C = a4;
    m_48 = a5;
    m_44 = a6;
    if (a6 > 0.75f || a6 < 0.1f) {
        m_44 = 0.25f;
    }
    cRacingManager::gp_RacingManager->AddController(this);
}
