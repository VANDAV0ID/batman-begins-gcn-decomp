// @match GetFOV__18XEnemyPersonalAttrP19XBaseGameController
// 0x80024170, 96 bytes: XEnemyPersonalAttr::GetFOV(XBaseGameController *)
struct S_v2;
struct XBaseGameController;
struct XEnemyHelper;
struct XEnemyPersonalAttr;
struct XItemHandler_Enemy;
struct S_v2 {
    char pad_0[0x20];
    float m_20;
};
struct XEnemyHelper {
    static long GetHandler(XBaseGameController *);
    static long GetAI(XItemHandler_Enemy *);
};
struct XEnemyPersonalAttr {
    float GetFOV(XBaseGameController *);
    char pad_0[0x28];
    float m_28;
    float m_2C;
};
float XEnemyPersonalAttr::GetFOV(XBaseGameController *a1) {
    float v1;
    S_v2 *v2;
    float v3;
    v1 = m_28;
    v2 = (S_v2 *)XEnemyHelper::GetAI((XItemHandler_Enemy *)XEnemyHelper::GetHandler(a1));
    if (v2) {
        v3 = m_28;
        v1 = (m_2C - v3) * v2->m_20 + v3;
    }
    return v1;
}
