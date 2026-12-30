// @match _._28XItemHandler_HudScriptButton
// 0x80097F28, 144 bytes: XItemHandler_HudScriptButton::~XItemHandler_HudScriptButton(void)
struct EXItemAnimator;
struct S_XItemHandler_HudScriptButton_3E8;
struct S_v1;
struct S_v2;
struct XHudScriptWnd;
struct XItemHandler;
struct XItemHandler_HudScriptButton;
struct EXItemAnimator {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_XItemHandler_HudScriptButton_3E8 {
    char pad_0[0x2C];
    XHudScriptWnd *m_2C;
};
struct S_v1 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v2 {
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct XHudScriptWnd {
    void RemoveAnimatorPointer(EXItemAnimator *);
};
struct XItemHandler {
    ~XItemHandler(void);
    unsigned long m_0;
    virtual void vf_008(void);
};
struct XItemHandler_HudScriptButton : XItemHandler {
    ~XItemHandler_HudScriptButton(void);
    virtual void vf_00C(void);
    char pad_8[0x3E0];
    S_XItemHandler_HudScriptButton_3E8 *m_3E8;
};
XItemHandler_HudScriptButton::~XItemHandler_HudScriptButton(void) {
    S_v1 *v1;
    S_v2 *v2;
    EXItemAnimator *v3;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v2 = (S_v2 *)m_3E8;
        if (v2 != 0 && v2->m_2C != 0) {
            v3 = (EXItemAnimator *)v1->m_144;
            while (v3) {
                m_3E8->m_2C->RemoveAnimatorPointer(v3);
                v3 = (EXItemAnimator *)v3->m_4;
            }
        }
    }
}
