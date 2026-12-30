// @match SetupStrafeDepths__17XItemHandler_Hero
class XItemHandler_Hero { char pad[0x1274]; float m_1274, m_1278, m_127c; public: void SetupStrafeDepths(void); };
void XItemHandler_Hero::SetupStrafeDepths(void) {
    if (m_1274 > 0.5f) { if (m_1274 > 0.75f) m_1278 = 0.0f; else m_1278 = 0.5f; m_127c = m_1274; }
    else { if (m_1274 < 0.25f) m_127c = 1.0f; else m_127c = 0.5f; m_1278 = m_1274; }
}
