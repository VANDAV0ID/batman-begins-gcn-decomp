// @match SetupRoll__17XItemHandler_Hero
#define V(n) virtual void v##n(void);
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
class XItemHandler { protected: void* m_Item; public: V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V(g0) V(g1) V(g2) V(g3) V(g4) V(g5) V(g6) V(g7) V(g8) virtual unsigned long GetContextButtons(void); };
class XItemHandler_Player : public XItemHandler { public: void ForceContextButtons(unsigned long b); void SetupAnim(unsigned long a, float f); };
class XItemHandler_Hero : public XItemHandler_Player { char p0[0x470-8]; long m_State; char p1[0x484-0x474]; float m_Angle; char p2[0xa64-0x488]; float m_a64, m_a68; char p3[0x1274-0xa6c]; float m_1274;
    public: long AngleToInt(float a); void SetupRoll(void); };
void XItemHandler_Hero::SetupRoll(void) {
    long a = AngleToInt(m_Angle);
    if (a) ForceContextButtons(0x46510039); else ForceContextButtons(GetContextButtons());
    m_1274 = (m_Angle + 3.1415927410125732f) / 6.2831854820251465f;
    m_a64 = 0.0f;
    m_a68 = 1.0f;
    SetupAnim(0x900000d, (float)a * 0.25f);
    m_State = 14;
}
