// @match DoCombat__17XItemHandler_Hero
// 0x800EF254, 244 bytes: XItemHandler_Hero::DoCombat(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoCombat(void);
    void SetHeroHeightWidth(void);
    void MoveCombat(void);
    void SetupCombatStrafe(void);
    void SetupBlockIdle(void);
    void DoStandardChecks(void);
    long CheckBlockBtn(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x454];
    unsigned char m_8C8;
    char pad_8C9[0xB];
    float m_8D4;
    char pad_8D8[0x2C];
    unsigned long m_904;
    char pad_908[0x38];
    unsigned long m_940;
    char pad_944[0x880];
    unsigned char m_11C4;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
    void UpdateBtnBuffer(void);
    long DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoCombat(void) {
    SetHeroHeightWidth();
    SetHeroHeightWidth();
    m_8C8 = 1;
    if (m_904 != 0 || m_470 == 192) {
        ((XItemHandler_Player *)this)->RefreshContextButtons();
    }
    ((XItemHandler_Player *)this)->UpdateBtnBuffer();
    MoveCombat();
    if (((XItemHandler_Player *)this)->DoContextButtons(m_940)) {
        return;
    }
    if (m_904 > 1) {
        if (m_8D4 != 0.0f) {
            SetupCombatStrafe();
            goto L12;
        }
        if (CheckBlockBtn() == 0) {
            goto L12;
        }
        SetupBlockIdle();
    } else {
        if (CheckBlockBtn() != 0 && m_11C4 != 0) {
            SetupBlockIdle();
        }
    }
L12:;
    DoStandardChecks();
}
