// @match StopUse__17XTrigger_CO_Optic
// 0x80198C30, 132 bytes: XTrigger_CO_Optic::StopUse(void)
struct XItemEnv;
struct XTrigger;
struct XTrigger_CO_Optic;
struct XItemEnv {
    void SendTriggerMessage(XTrigger *, unsigned long);
};
struct XTrigger_CO_Optic {
    void StopUse(void);
    char pad_0[0x88];
    unsigned long m_88;
    char pad_8C[0xA4];
    unsigned long m_130;
};
extern "C" char gTheItemEnv[];
void XTrigger_CO_Optic::StopUse(void) {
    XTrigger *v1;
    long v2;
    v1 = (XTrigger *)m_130;
    if (v1) {
        ((XItemEnv *)gTheItemEnv)->SendTriggerMessage(v1, 0x41080011);
        m_130 = 0;
    }
    v2 = 1;
    if ((m_88 & 4) == 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        return;
    }
    ((XItemEnv *)gTheItemEnv)->SendTriggerMessage((XTrigger *)this, 0x41080011);
}
