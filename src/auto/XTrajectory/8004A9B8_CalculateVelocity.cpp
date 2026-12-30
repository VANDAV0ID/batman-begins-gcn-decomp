// @match CalculateVelocity__11XTrajectoryffff
// 0x8004A9B8, 204 bytes: XTrajectory::CalculateVelocity(float, float, float, float)
struct XTrajectory;
struct XTrajectory {
    float CalculateVelocity(float, float, float, float);
};
float Cephes_Cosf(float);
float Cephes_Sinf(float);
extern "C" float sqrtf(float);
float XTrajectory::CalculateVelocity(float a1, float a2, float a3, float a4) {
    float v1;
    v1 = -a3 * 2.0f * Cephes_Cosf(a1) + (a2 + a2) * Cephes_Sinf(a1);
    if (v1 < 0.0f || a4 < 0.0f) {
        return 0.0f;
    }
    return sqrtf(a4) * a2 * sqrtf(1.0f / Cephes_Cosf(a1)) / sqrtf(v1);
}
