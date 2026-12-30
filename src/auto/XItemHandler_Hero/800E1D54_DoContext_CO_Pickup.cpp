// @match DoContext_CO_Pickup__17XItemHandler_HeroUl
// 0x800E1D54, 300 bytes: XItemHandler_Hero::DoContext_CO_Pickup(unsigned long)
struct EXGameScriptMain;
struct XHighlightTriggers;
struct XItemHandler_Hero;
struct XTrigger;
struct XTriggerDebug;
struct EXGameScriptMain {
    void RunScript(long);
};
struct XHighlightTriggers {
    void ForceHighlightTrigger(XTrigger *, float);
};
struct XItemHandler_Hero {
    void DoContext_CO_Pickup(unsigned long);
    void SetupContextMove(XTrigger *);
    char pad_0[0x418];
    unsigned long m_418;
    char pad_41C[0x688];
    unsigned long m_AA4;
};
struct XTrigger {
    char pad_0[0x60];
    unsigned long m_60;
    char pad_64[0x4];
    unsigned long m_68;
    char pad_6C[0x1C];
    unsigned long m_88;
    char pad_8C[0x80];
    unsigned long m_10C;
};
struct XTriggerDebug {
    static void SendTriggerMessage(XTrigger *, unsigned long);
};
extern "C" char gHighlightTriggers[];
void XItemHandler_Hero::DoContext_CO_Pickup(unsigned long a1) {
    XTrigger *v1;
    unsigned long v2;
    long v3;
    long v4;
    long v5;
    long v6;
    EXGameScriptMain *v7;
    long v8;
    long v9;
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
    goto L15;
L7:;
    v5 = 1;
    if ((v2 & 8) == 0) {
        v5 = 0;
    }
    if (v5) {
        v1->m_68 |= 4;
    }
    v6 = 1;
    if ((v1->m_88 & 4) == 0) {
        v6 = 0;
    }
    if (v6) {
        XTriggerDebug::SendTriggerMessage(v1, 0x41080010);
    }
L15:;
    v7 = (EXGameScriptMain *)v1->m_10C;
    if (v7 == 0) {
        return;
    }
    v8 = 1;
    if ((v1->m_60 & 0x4000000) == 0) {
        v8 = 0;
    }
    if (v8 == 0) {
        return;
    }
    v9 = 1;
    if ((v1->m_88 & 16) == 0) {
        v9 = 0;
    }
    if (v9 == 0) {
        return;
    }
    v7->RunScript(261);
}
