// @match SetMonsterObjective__17XTrigger_MO_EnemySc
// 0x80196A78, 200 bytes: XTrigger_MO_Enemy::SetMonsterObjective(signed char)
struct XObjectives;
struct XTrigger_MO_Enemy;
struct XObjectives {
    void SetObjective(unsigned long, unsigned long);
};
struct XTrigger_MO_Enemy {
    void SetMonsterObjective(signed char);
    char pad_0[0xA4];
    unsigned long m_A4;
};
extern "C" char gPlayerObjectives[];
void XTrigger_MO_Enemy::SetMonsterObjective(signed char a1) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    v1 = m_A4;
    v2 = 0;
    if ((v1 & 0xFFFF0000) == 0x42000000 && (unsigned short)v1 != 0) {
        v2 = v1;
    }
    if (v2 == 0) {
        return;
    }
    if (a1) {
        v3 = m_A4;
        v4 = 0;
        if ((v3 & 0xFFFF0000) == 0x42000000 && (unsigned short)v3 != 0) {
            v4 = v3;
        }
        ((XObjectives *)gPlayerObjectives)->SetObjective(v4, 1);
        return;
    }
    v5 = m_A4;
    v6 = 0;
    if ((v5 & 0xFFFF0000) == 0x42000000 && (unsigned short)v5 != 0) {
        v6 = v5;
    }
    ((XObjectives *)gPlayerObjectives)->SetObjective(v6, 0);
}
