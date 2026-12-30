// @match DoInterrogatePipeAnswer__17XItemHandler_Hero
// 0x800F140C, 140 bytes: XItemHandler_Hero::DoInterrogatePipeAnswer(void)
struct XEnemyInterrogation;
struct XItem;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XEnemyInterrogation {
    long GetStillTalking(void);
};
struct XItemHandler_Hero {
    void DoInterrogatePipeAnswer(void);
    void DoGasPipe(signed char);
    void RepositionEnemyGrapple(void);
    long GetEnemyAI(XItem *);
    void SetupInterrogatePipeAnswerToIdle(void);
    char pad_0[0x904];
    unsigned long m_904;
    char pad_908[0x8F4];
    XItem *m_11FC;
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoInterrogatePipeAnswer(void) {
    long v1;
    DoGasPipe(1);
    RepositionEnemyGrapple();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
    v1 = GetEnemyAI(m_11FC);
    if (v1 != 0 && ((XEnemyInterrogation *)(v1 + 1356))->GetStillTalking() == 0) {
        SetupInterrogatePipeAnswerToIdle();
    }
    if (m_904 <= 19) {
        return;
    }
    SetupInterrogatePipeAnswerToIdle();
}
