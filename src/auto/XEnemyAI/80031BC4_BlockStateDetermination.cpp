// @match BlockStateDetermination__8XEnemyAIScf
// 0x80031BC4, 12 bytes: XEnemyAI::BlockStateDetermination(signed char, float)
struct XEnemyAI;
struct XEnemyAI {
    void BlockStateDetermination(signed char, float);
    char pad_0[0x18];
    unsigned char m_18;
    char pad_19[0x27];
    float m_40;
};
void XEnemyAI::BlockStateDetermination(signed char a1, float a2) {
    m_40 = a2;
    m_18 = a1;
}
