// @match DoContext_CO_Conceal__17XItemHandler_HeroUl
// 0x800E1E80, 164 bytes: XItemHandler_Hero::DoContext_CO_Conceal(unsigned long)
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_v1 {
    char pad_0[0x8C];
    unsigned long m_8C;
};
struct XItemHandler_Hero {
    void DoContext_CO_Conceal(unsigned long);
    void SetupContextAction(void);
    long DoContext_CO_Generic(unsigned long);
    char pad_0[0x418];
    unsigned long m_418;
    char pad_41C[0x670];
    S_v1 *m_A8C;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::DoContext_CO_Conceal(unsigned long a1) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    if (DoContext_CO_Generic(a1) == 0) {
        return;
    }
    v1 = (S_v1 *)m_418;
    v2 = 0;
    v3 = v1->m_8C;
    if ((v3 & 0xFFFF0000) == 0x9000000 && (unsigned short)v3 != 0) {
        v2 = v3;
    }
    if (v2 == 0) {
        return;
    }
    m_A8C = v1;
    v4 = 0;
    v5 = v1->m_8C;
    if ((v5 & 0xFFFF0000) == 0x9000000 && (unsigned short)v5 != 0) {
        v4 = v5;
    }
    ((XItemHandler_Player *)this)->SetupAnim(v4);
    SetupContextAction();
}
