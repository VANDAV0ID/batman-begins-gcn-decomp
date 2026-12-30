// @match AttackZoneCollision__11XEnemyAIBatR29XReaction_AttackZoneCollision
// 0x80045870, 180 bytes: XEnemyAIBat::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct EXRandClass;
struct S_v2;
struct XBaseGameController;
struct XEnemyAI;
struct XEnemyAIBat;
struct XEnemyHelper;
struct XReaction_AttackZoneCollision;
struct EXRandClass {
    long Rand32(void);
};
struct S_v2 {
    char pad_0[0x40C];
    unsigned long m_40C;
};
struct XEnemyAI {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
};
struct XEnemyAIBat {
    void AttackZoneCollision(XReaction_AttackZoneCollision &);
    char pad_0[0x14];
    XBaseGameController *m_14;
};
struct XEnemyHelper {
    static long GetHandler(XBaseGameController *);
};
extern "C" char g_EXRandClass;
inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }
void XEnemyAIBat::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    S_v2 *v2;
    unsigned long v3;
    long v4;
    unsigned long v5;
    if ((long)RandN((EXRandClass *)(char *)&g_EXRandClass, 100) <= 49) {
        v2 = (S_v2 *)XEnemyHelper::GetHandler(m_14);
        if (v2) {
            v3 = v2->m_40C;
            v5 = 0x79000002;
            if ((v3 < v5 || v3 <= 0x79000005) || v3 > 0x79000009) {
                v4 = 0x7900000D;
            } else {
                v4 = 0x7900000E;
            }
            v2->m_40C = v4;
        }
    }
    ((XEnemyAI *)this)->AttackZoneCollision(a1);
}
