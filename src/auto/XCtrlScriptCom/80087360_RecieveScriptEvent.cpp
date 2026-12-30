// @match RecieveScriptEvent__14XCtrlScriptComP15GEOSCRIPT_EVENTP14EXItemAnimator
// 0x80087360, 56 bytes: XCtrlScriptCom::RecieveScriptEvent(GEOSCRIPT_EVENT *, EXItemAnimator *)
struct EXItemAnimator;
struct GEOSCRIPT_EVENT;
struct S_l8;
struct XChildList;
struct XCtrlMes;
struct XCtrlScriptCom;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct S_l8 {
    GEOSCRIPT_EVENT *m_0;
    EXItemAnimator *m_4;
};
struct XChildList {
    void SendMessageToAllChildren(XCtrlMes::eStdMes, long, unsigned long);
};
struct XCtrlScriptCom {
    void RecieveScriptEvent(GEOSCRIPT_EVENT *, EXItemAnimator *);
};
void XCtrlScriptCom::RecieveScriptEvent(GEOSCRIPT_EVENT *a1, EXItemAnimator *a2) {
    S_l8 l8;
    l8.m_4 = a2;
    l8.m_0 = a1;
    ((XChildList *)((char *)this + 120))->SendMessageToAllChildren((XCtrlMes::eStdMes)69, (long)this, (unsigned long)&l8);
}
