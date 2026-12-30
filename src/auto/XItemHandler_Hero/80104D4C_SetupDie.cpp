// @match SetupDie__17XItemHandler_Hero
// 0x80104D4C, 112 bytes: XItemHandler_Hero::SetupDie(void)
struct EXItem;
struct EXItemEnv;
struct XApp;
struct XHUD;
struct XItem;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXItemEnv {
    void RemoveItem(EXItem *);
};
struct XApp {
    void CreateDeathScreenMenu(void);
};
struct XHUD {
    static void AreaText_Hide(void);
};
struct XItemHandler_Hero {
    void SetupDie(void);
    XItem *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x430];
    unsigned char m_8A4;
};
struct XItemHandler_Player {
    void ResetPlayer(void);
    static void DoCheckpoint(XItem *);
};
extern "C" EXItem *gpPrecipItem;
extern "C" char gTheItemEnv[];
extern "C" char theApp[];
void XItemHandler_Hero::SetupDie(void) {
    ((EXItemEnv *)gTheItemEnv)->RemoveItem(gpPrecipItem);
    m_470 = 138;
    XHUD::AreaText_Hide();
    ((XItemHandler_Player *)this)->ResetPlayer();
    if (m_8A4) {
        XItemHandler_Player::DoCheckpoint(m_0);
        return;
    }
    ((XApp *)theApp)->CreateDeathScreenMenu();
}
