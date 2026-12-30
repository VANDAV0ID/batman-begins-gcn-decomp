// @match SendHudMessage__11XCtrlHudAppUlUlUlP8XTrigger
// 0x8006756C, 60 bytes: XCtrlHudApp::SendHudMessage(unsigned long, unsigned long, unsigned long, XTrigger *)
struct S_v1;
struct XCtrlHudApp;
struct XTrigger;
struct S_v1_base {
    char pad_0[0x20];
    virtual void vf_008(void);
    virtual void vf_00C(long, long, long, long);
};
struct S_v1 : S_v1_base {
};
struct XCtrlHudApp {
    void SendHudMessage(unsigned long, unsigned long, unsigned long, XTrigger *);
    char pad_0[0x1C50];
    unsigned long m_1C50;
};
void XCtrlHudApp::SendHudMessage(unsigned long a1, unsigned long a2, unsigned long a3, XTrigger *a4) {
    S_v1 *v1;
    v1 = (S_v1 *)m_1C50;
    if (v1 == 0) {
        return;
    }
    v1->vf_00C(a1, a2, a3, 0);
}
