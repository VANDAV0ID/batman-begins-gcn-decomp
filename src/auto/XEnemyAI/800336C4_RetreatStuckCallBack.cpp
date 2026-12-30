// @match RetreatStuckCallBack__8XEnemyAIff
// 0x800336C4, 92 bytes: XEnemyAI::RetreatStuckCallBack(float, float)
struct EXRandClass;
struct XEnemyAI;
struct EXRandClass {
    float Randf(void);
};
struct XEnemyAI {
    void RetreatStuckCallBack(float, float);
    void InvertTarget(signed char);
    char pad_0[0x30];
    float m_30;
};
extern "C" char g_EXRandClass;
void XEnemyAI::RetreatStuckCallBack(float a1, float a2) {
    m_30 = ((EXRandClass *)(char *)&g_EXRandClass)->Randf() * a2 + a1;
    InvertTarget(1);
}
