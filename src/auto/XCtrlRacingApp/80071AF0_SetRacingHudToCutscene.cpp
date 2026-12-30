// @match SetRacingHudToCutscene__14XCtrlRacingAppSc
// 0x80071AF0, 268 bytes: XCtrlRacingApp::SetRacingHudToCutscene(signed char)
struct XCtrlBase;
struct XCtrlRacingApp;
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XCtrlRacingApp {
    void SetRacingHudToCutscene(signed char);
    char pad_0[0x25C];
    XCtrlBase *m_25C;
    XCtrlBase *m_260;
    XCtrlBase *m_264;
    XCtrlBase *m_268;
    XCtrlBase *m_26C;
    XCtrlBase *m_270;
    XCtrlBase *m_274;
    XCtrlBase *m_278;
    XCtrlBase *m_27C;
};
void XCtrlRacingApp::SetRacingHudToCutscene(signed char a1) {
    if (a1) {
        m_25C->SetCtrlFlag(1);
        m_260->SetCtrlFlag(1);
        m_268->SetCtrlFlag(1);
        m_26C->SetCtrlFlag(1);
        m_270->SetCtrlFlag(1);
        m_274->SetCtrlFlag(1);
        m_278->SetCtrlFlag(1);
        m_27C->SetCtrlFlag(1);
        m_264->ClearCtrlFlag(1);
        return;
    }
    m_25C->ClearCtrlFlag(1);
    m_260->ClearCtrlFlag(1);
    m_268->ClearCtrlFlag(1);
    m_26C->ClearCtrlFlag(1);
    m_270->ClearCtrlFlag(1);
    m_274->ClearCtrlFlag(1);
    m_278->ClearCtrlFlag(1);
    m_27C->ClearCtrlFlag(1);
    m_264->ClearCtrlFlag(1);
}
