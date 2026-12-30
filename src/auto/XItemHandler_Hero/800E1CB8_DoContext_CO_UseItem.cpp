// @match DoContext_CO_UseItem__17XItemHandler_HeroUl
// 0x800E1CB8, 156 bytes: XItemHandler_Hero::DoContext_CO_UseItem(unsigned long)
struct XHighlightTriggers;
struct XItemHandler_Hero;
struct XTrigger;
struct XHighlightTriggers {
    void ForceHighlightTrigger(XTrigger *, float);
};
struct XItemHandler_Hero {
    void DoContext_CO_UseItem(unsigned long);
    void SetupContextMove(XTrigger *);
    void SetupUseItemSelect(void);
    char pad_0[0x418];
    unsigned long m_418;
    char pad_41C[0x670];
    XTrigger *m_A8C;
    char pad_A90[0x14];
    unsigned long m_AA4;
};
struct XTrigger {
    char pad_0[0x88];
    unsigned long m_88;
};
extern "C" char gHighlightTriggers[];
void XItemHandler_Hero::DoContext_CO_UseItem(unsigned long a1) {
    XTrigger *v1;
    unsigned long v2;
    long v3;
    long v4;
    v1 = (XTrigger *)m_418;
    ((XHighlightTriggers *)gHighlightTriggers)->ForceHighlightTrigger(v1, 2.0f);
    v2 = v1->m_88;
    v3 = 1;
    if ((v2 & 2) == 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        v4 = 1;
        if ((v2 & 32) == 0) {
            v4 = 0;
        }
        if (v4 == 0) {
            goto L7;
        }
    }
    SetupContextMove(v1);
    m_AA4 = a1;
    return;
L7:;
    m_A8C = v1;
    SetupUseItemSelect();
}
