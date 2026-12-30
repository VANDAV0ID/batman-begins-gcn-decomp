// @match CheckButtonInfo__19XItemHandler_Player
// 0x800D0160, 224 bytes: XItemHandler_Player::CheckButtonInfo(void)
struct Inventory;
struct XHighlightTriggers;
struct XItemHandler_Player;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct Inventory {
    long FindItemAmount(unsigned long);
};
struct XHighlightTriggers {
    long HasHighlightTriggerChanged(void) const;
    long m_0[4];
};
struct XItemHandler_Player {
    void CheckButtonInfo(void);
    void RefreshCurrentContextButtons(void);
    char pad_0[0x41C];
    unsigned long m_41C;
    unsigned long m_420;
    char pad_424[0x648];
    Inventory *m_A6C;
    char pad_A70[0x4C];
    unsigned long m_ABC;
};
extern "C" XHighlightTriggers gHighlightTriggers;
void XItemHandler_Player::CheckButtonInfo(void) {
    long v1;
    char *v2;
    unsigned long v5;
    long v6;
    v1 = 0;
    if (gHighlightTriggers.HasHighlightTriggerChanged()) {
        v1 = 1;
    } else {
        v2 = (char *)this + 2744;
        v6 = 0;
        while (v6 < 4) {
            v5 = At((unsigned long *)v2, v6);
            if (v5 != 0 && m_A6C->FindItemAmount(v5) <= 0) {
                At((unsigned long *)v2, v6) = 0;
                v1 = 1;
            }
            v6 = v6 + 1;
        }
    }
    if (m_420 != m_41C) {
        v1 = 1;
    }
    if (m_ABC == 0 && m_A6C->FindItemAmount(0x40020020) > 0) {
        v1 = 1;
        m_ABC = 0x40020020;
    }
    if (v1 == 0) {
        return;
    }
    RefreshCurrentContextButtons();
}
