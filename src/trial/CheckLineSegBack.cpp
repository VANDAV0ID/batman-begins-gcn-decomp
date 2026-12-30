// @match CheckLineSegBack__17XItemHandler_Hero
class XItemHandler_Hero { char pad0[0x978]; unsigned long m_978; char pad1[0x11a4-0x97c]; unsigned long m_11a4; public: signed char CheckLineSegBack(void); };
signed char XItemHandler_Hero::CheckLineSegBack(void) {
    if (m_11a4) { if (m_978 & 2) return 1; } else { if (m_978 & 1) return 1; }
    return 0;
}
