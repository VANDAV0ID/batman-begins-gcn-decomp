// @match GetBlockSwitchPoseChance__15XEnemyAIGenericSc
#define V(n) virtual void v##n(void);
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
class XEnemyAI { protected: char pad0[0x562]; unsigned char m_562, m_563; char pad1[0x5a0-0x564]; public:
    V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V(j0) virtual long GetAttackType(void); };
class XEnemyAIGeneric : public XEnemyAI { public: unsigned long GetBlockSwitchPoseChance(signed char high); };
unsigned long XEnemyAIGeneric::GetBlockSwitchPoseChance(signed char high) {
    signed char b = GetAttackType() == 2;
    if (b == high) return 100;
    return b ? m_562 : m_563;
}
