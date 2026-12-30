// @match DetermineAttackStages__8XEnemyAISc
// 0x80035728, 228 bytes: XEnemyAI::DetermineAttackStages(signed char)
struct EXRandClass;
struct S_XEnemyAI_14;
struct S_v3;
struct S_v3_14C;
struct XEnemyAI;
struct XItemHandler_Enemy;
inline unsigned long UMod(unsigned long a, unsigned long b) { return a % b; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXRandClass {
    long Rand32(void);
};
struct S_XEnemyAI_14 {
    char pad_0[0x108];
    XItemHandler_Enemy *m_108;
};
struct S_v3 {
    char pad_0[0x14C];
    S_v3_14C *m_14C;
};
struct S_v3_14C {
    char pad_0[0x12DC];
    float m_12DC;
};
struct XEnemyAI {
    void DetermineAttackStages(signed char);
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
    char pad_18[0x54D];
    unsigned char m_565;
    unsigned char m_566;
    char pad_567[0x1];
    float m_568;
    char pad_56C[0x20];
    unsigned long m_58C;
    unsigned long m_590;
    unsigned char m_594;
};
struct XItemHandler_Enemy {
    long GetTargetItem(void);
};
extern "C" unsigned long gpPlayerItem;
extern "C" char g_EXRandClass;
void XEnemyAI::DetermineAttackStages(signed char a1) {
    unsigned char v1;
    long v2;
    S_v3 *v3;
    signed char v4;
    long v5;
    v1 = 0;
    v2 = 1;
    v3 = (S_v3 *)m_14->m_108->GetTargetItem();
    if ((long)v3 == (long)gpPlayerItem && v3->m_14C->m_12DC > m_568) {
        v2 = 0;
    }
    if (v2) {
        if (a1) {
            v1 = m_566;
        } else {
            v1 = m_565;
        }
    }
    m_590 = 0;
    v4 = IsSet(((EXRandClass *)(char *)&g_EXRandClass)->Rand32(), 1);
    m_594 = v4;
    v5 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
    if ((long)UMod(v5, 100) < v1) {
        m_58C = 3;
        return;
    }
    m_58C = (((EXRandClass *)(char *)&g_EXRandClass)->Rand32() & 1) + 1;
}
