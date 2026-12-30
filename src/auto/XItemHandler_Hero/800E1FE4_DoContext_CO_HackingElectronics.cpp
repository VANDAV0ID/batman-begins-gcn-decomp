// @match DoContext_CO_HackingElectronics__17XItemHandler_HeroUl
// 0x800E1FE4, 256 bytes: XItemHandler_Hero::DoContext_CO_HackingElectronics(unsigned long)
struct EXGameScriptMain;
struct XHighlightTriggers;
struct XItemHandler;
struct XItemHandler_Hero;
struct XTrigger;
struct EXGameScriptMain {
    void SetArg(unsigned char, long);
    void RunScript(long);
};
struct XHighlightTriggers {
    void ForceHighlightTrigger(XTrigger *, float);
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_Hero {
    void DoContext_CO_HackingElectronics(unsigned long);
    void SetupContextMove(XTrigger *);
    char pad_0[0x418];
    unsigned long m_418;
    char pad_41C[0x688];
    unsigned long m_AA4;
};
struct XTrigger {
    char pad_0[0x60];
    unsigned long m_60;
    char pad_64[0x24];
    unsigned long m_88;
    char pad_8C[0x80];
    unsigned long m_10C;
};
extern "C" char gHighlightTriggers[];
void XItemHandler_Hero::DoContext_CO_HackingElectronics(unsigned long a1) {
    XTrigger *v1;
    unsigned long v2;
    long v3;
    long v4;
    EXGameScriptMain *v5;
    long v6;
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
    v5 = (EXGameScriptMain *)v1->m_10C;
    if (v5) {
        v6 = 1;
        if ((v1->m_60 & 0x4000000) == 0) {
            v6 = 0;
        }
        if (v6) {
            v5->SetArg(7, 0x4108008D);
            v5->SetArg(0, 0);
            v5->RunScript(260);
        }
    }
    ((XItemHandler *)this)->StartSound(0x1AF001C4, -1, 0);
}
