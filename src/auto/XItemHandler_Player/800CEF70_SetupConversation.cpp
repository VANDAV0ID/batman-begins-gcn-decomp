// @match SetupConversation__19XItemHandler_PlayerP8XTriggerSc
// 0x800CEF70, 180 bytes: XItemHandler_Player::SetupConversation(XTrigger *, signed char)
struct S_v2;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger;
struct S_v2 {
    unsigned long m_0;
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
    void ResetAttacks(void);
};
struct XItemHandler_Player_base {
    char pad_0[0x4];
    virtual long GetRuntimeClass(void);
};
struct XItemHandler_Player : XItemHandler_Player_base {
    void SetupConversation(XTrigger *, signed char);
    void SetupAnim(unsigned long, float *);
    void ForceContextButtons(unsigned long);
    char pad_8[0x468];
    unsigned long m_470;
    char pad_474[0x4CC];
    unsigned long m_940;
    char pad_944[0x7];
    unsigned char m_94B;
    char pad_94C[0x140];
    XTrigger *m_A8C;
};
void XItemHandler_Player::SetupConversation(XTrigger *a1, signed char a2) {
    char *v1;
    S_v2 *v2;
    long v3;
    m_94B = a2;
    m_A8C = a1;
    if (a2) {
        SetupAnim(0x90000DC, (float *)((char *)this + 1220));
    }
    m_470 = 91;
    v1 = XItemHandler_Hero::classXItemHandler_Hero;
    m_940 = 0;
    v2 = (S_v2 *)GetRuntimeClass();
    do {
        if ((char *)v2 == (char *)v1) {
            v3 = 1;
            goto L7;
        }
        v2 = (S_v2 *)v2->m_0;
    } while (v2);
    v3 = 0;
L7:;
    if (v3) {
        ((XItemHandler_Hero *)this)->ResetAttacks();
    }
    ForceContextButtons(0x46510001);
}
