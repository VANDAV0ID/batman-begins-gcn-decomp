// @match DoInterrogateQuestion__17XItemHandler_Hero
// 0x800F0FF4, 160 bytes: XItemHandler_Hero::DoInterrogateQuestion(void)
struct S_XItemHandler_Hero_0;
struct XEnemyInterrogation;
struct XItem;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XEnemyInterrogation {
    long GetStillTalking(void);
};
struct XItemHandler_Hero {
    void DoInterrogateQuestion(void);
    void SetInterrogatePos(void);
    void RepositionEnemy(void);
    long GetEnemyAI(XItem *);
    void SetupInterrogateAnswer(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x900];
    unsigned long m_904;
    char pad_908[0x8F4];
    XItem *m_11FC;
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoInterrogateQuestion(void) {
    long v1;
    SetInterrogatePos();
    RepositionEnemy();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
    if (m_0->m_180 != 0x90002EB) {
        return;
    }
    v1 = GetEnemyAI(m_11FC);
    if (v1 != 0 && ((XEnemyInterrogation *)(v1 + 1356))->GetStillTalking() == 0) {
        SetupInterrogateAnswer();
    }
    if (m_904 <= 19) {
        return;
    }
    SetupInterrogateAnswer();
}
