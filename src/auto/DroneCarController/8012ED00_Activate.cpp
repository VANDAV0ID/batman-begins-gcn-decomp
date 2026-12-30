// @match Activate__18DroneCarController
// 0x8012ED00, 24 bytes: DroneCarController::Activate(void)
struct DroneCarController;
struct DroneCarController {
    void Activate(void);
    char pad_0[0x40];
    float m_40;
    char pad_44[0x10];
    unsigned char m_54;
};
void DroneCarController::Activate(void) {
    m_54 = 1;
    m_40 = 1.0f;
}
