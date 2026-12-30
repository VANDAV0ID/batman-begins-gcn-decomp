// @match DoEvent_Other__26XItemHandler_CtrlScriptComP15GEOSCRIPT_EVENTP14EXItemAnimator
// 0x800872C8, 48 bytes: XItemHandler_CtrlScriptCom::DoEvent_Other(GEOSCRIPT_EVENT *, EXItemAnimator *)
struct EXItemAnimator;
struct GEOSCRIPT_EVENT;
struct XCtrlScriptCom;
struct XItemHandler_CtrlScriptCom;
struct XCtrlScriptCom {
    void RecieveScriptEvent(GEOSCRIPT_EVENT *, EXItemAnimator *);
};
struct XItemHandler_CtrlScriptCom {
    long DoEvent_Other(GEOSCRIPT_EVENT *, EXItemAnimator *);
    char pad_0[0x548];
    unsigned long m_548;
};
long XItemHandler_CtrlScriptCom::DoEvent_Other(GEOSCRIPT_EVENT *a1, EXItemAnimator *a2) {
    XCtrlScriptCom *v1;
    v1 = (XCtrlScriptCom *)m_548;
    if (v1) {
        v1->RecieveScriptEvent(a1, a2);
    }
    return 0;
}
