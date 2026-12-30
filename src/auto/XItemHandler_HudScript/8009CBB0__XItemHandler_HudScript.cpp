// @match _._22XItemHandler_HudScript
// 0x8009CBB0, 116 bytes: XItemHandler_HudScript::~XItemHandler_HudScript(void)
struct EXItemAnimator;
struct S_v1;
struct XHudScriptWnd;
struct XItemHandler;
struct XItemHandler_HudScript;
struct EXItemAnimator {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v1 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct XHudScriptWnd {
    void RemoveAnimatorPointer(EXItemAnimator *);
};
struct XItemHandler {
    ~XItemHandler(void);
    unsigned long m_0;
    virtual void vf_008(void);
};
struct XItemHandler_HudScript : XItemHandler {
    ~XItemHandler_HudScript(void);
    virtual void vf_00C(void);
    char pad_8[0x3E0];
    XHudScriptWnd *m_3E8;
};
XItemHandler_HudScript::~XItemHandler_HudScript(void) {
    S_v1 *v1;
    EXItemAnimator *v2;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v2 = (EXItemAnimator *)v1->m_144;
        while (v2) {
            m_3E8->RemoveAnimatorPointer(v2);
            v2 = (EXItemAnimator *)v2->m_4;
        }
    }
}
