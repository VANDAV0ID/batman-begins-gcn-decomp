// @match ResetAvoidanceAngle__12XEnemyVision
// 0x8003971C, 32 bytes: XEnemyVision::ResetAvoidanceAngle(void)
struct XEnemyVision;
struct XEnemyVision {
    void ResetAvoidanceAngle(void);
    char pad_0[0x18];
    unsigned long m_18;
    unsigned long m_1C;
    char pad_20[0x26C];
    unsigned char m_28C;
    char pad_28D[0x13];
    float m_2A0;
};
void XEnemyVision::ResetAvoidanceAngle(void) {
    m_18 = 0;
    m_1C = 0;
    m_28C = 0;
    m_2A0 = 0.0f;
}
