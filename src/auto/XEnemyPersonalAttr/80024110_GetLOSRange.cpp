// @match GetLOSRange__18XEnemyPersonalAttrP19XBaseGameController
// 0x80024110, 96 bytes: XEnemyPersonalAttr::GetLOSRange(XBaseGameController *)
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
    float GetLOSRange(XBaseGameController *);
    char pad_0[0x38];
    float m_38;
    float m_3C;
};
float XEnemyPersonalAttr::GetLOSRange(XBaseGameController *a1) {
    float v1;
    S_v2 *v2;
    float v3;
    v1 = m_38;
    v2 = (S_v2 *)XEnemyHelper::GetAI((XItemHandler_Enemy *)XEnemyHelper::GetHandler(a1));
    if (v2) {
        v3 = m_38;
        v1 = (m_3C - v3) * v2->m_20 + v3;
    }
    return v1;
}
