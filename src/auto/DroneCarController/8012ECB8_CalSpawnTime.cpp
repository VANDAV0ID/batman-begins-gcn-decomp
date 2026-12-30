// @match CalSpawnTime__18DroneCarController
// 0x8012ECB8, 72 bytes: DroneCarController::CalSpawnTime(void)
struct DroneCarController;
struct EXRandClass;
struct DroneCarController {
    float CalSpawnTime(void);
    char pad_0[0x38];
    float m_38;
    float m_3C;
};
struct EXRandClass {
    float Randf(void);
};
extern "C" char g_EXRandClass;
float DroneCarController::CalSpawnTime(void) {
    float v1;
    float v2;
    v1 = m_38;
    v2 = m_3C - v1;
    return ((EXRandClass *)(char *)&g_EXRandClass)->Randf() * v2 + v1;
}
