// @match DoInterrogateGrappleAnswer__17XItemHandler_Hero
// 0x800F124C, 136 bytes: XItemHandler_Hero::DoInterrogateGrappleAnswer(void)
struct XEnemyInterrogation;
struct XItem;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XEnemyInterrogation {
    long GetStillTalking(void);
};
struct XItemHandler_Hero {
    void DoInterrogateGrappleAnswer(void);
    void SetupGrapplePos(void);
    void RepositionEnemyGrapple(void);
    long GetEnemyAI(XItem *);
    void SetupInterrogateGrappleAnswerToIdle(void);
    char pad_0[0x904];
    unsigned long m_904;
    char pad_908[0x8F4];
    XItem *m_11FC;
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoInterrogateGrappleAnswer(void) {
    long v1;
    SetupGrapplePos();
    RepositionEnemyGrapple();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
    v1 = GetEnemyAI(m_11FC);
    if (v1 != 0 && ((XEnemyInterrogation *)(v1 + 1356))->GetStillTalking() == 0) {
        SetupInterrogateGrappleAnswerToIdle();
    }
    if (m_904 <= 19) {
        return;
    }
    SetupInterrogateGrappleAnswerToIdle();
}
