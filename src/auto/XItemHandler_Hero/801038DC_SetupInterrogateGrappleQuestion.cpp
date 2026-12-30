// @match SetupInterrogateGrappleQuestion__17XItemHandler_Hero
// 0x801038DC, 188 bytes: XItemHandler_Hero::SetupInterrogateGrappleQuestion(void)
struct S_v2;
struct XItem;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XReaction;
struct XReactionManager;
struct S_v2 {
    char pad_0[0x552];
    unsigned char m_552;
};
struct XItem {
    long RequestReaction(unsigned long);
};
struct XItemHandler_Hero {
    void SetupInterrogateGrappleQuestion(void);
    void SetupEnemyAnim(unsigned short);
    long GetEnemyAI(XItem *);
    XItem *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0xD88];
    XItem *m_11FC;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupAnim(unsigned long);
};
struct XReaction {
    void SetTargetID(XItem *);
    char pad_0[0x9];
    unsigned char m_9;
    char pad_A[0x6];
    float m_10;
};
struct XReactionManager {
    void PostReaction(XReaction *);
};
extern "C" char gReactionManager[];
void XItemHandler_Hero::SetupInterrogateGrappleQuestion(void) {
    XReaction *v1;
    S_v2 *v2;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510001);
    ((XItemHandler_Player *)this)->SetupAnim(0x9000329);
    m_470 = 231;
    SetupEnemyAnim(277);
    v1 = (XReaction *)m_0->RequestReaction(0x600B0001);
    if (v1) {
        v1->SetTargetID(m_11FC);
        v1->m_9 = 5;
        v1->m_10 = 0.0f;
        ((XReactionManager *)gReactionManager)->PostReaction(v1);
    }
    v2 = (S_v2 *)GetEnemyAI(m_11FC);
    if (v2 == 0) {
        return;
    }
    v2->m_552 = 1;
}
