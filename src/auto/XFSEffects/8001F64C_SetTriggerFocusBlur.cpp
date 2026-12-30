// @match SetTriggerFocusBlur__10XFSEffectsP28XGeoScriptEvent_SetFocusBlur
// 0x8001F64C, 232 bytes: XFSEffects::SetTriggerFocusBlur(XGeoScriptEvent_SetFocusBlur *)
struct XFSEffects;
struct XGeoScriptEvent_SetFocusBlur;
struct XFSEffects {
    void SetTriggerFocusBlur(XGeoScriptEvent_SetFocusBlur *);
    char pad_0[0xB8];
    unsigned char m_B8;
    char pad_B9[0x3];
    unsigned long m_BC;
    unsigned long m_C0;
    unsigned long m_C4;
    float m_C8;
    float m_CC;
    float m_D0;
    float m_D4;
    float m_D8;
};
struct XGeoScriptEvent_SetFocusBlur {
    float FocusBlurDistance(void);
    long FocusBlurFactor(void);
    char pad_0[0x6];
    unsigned short m_6;
    char pad_8[0xC];
    unsigned long m_14;
};
void XFSEffects::SetTriggerFocusBlur(XGeoScriptEvent_SetFocusBlur *a1) {
    unsigned long v1;
    v1 = a1->m_14 & 1;
    if (v1) {
        m_B8 = 1;
        if ((a1->m_14 & 2)) {
            m_CC = (float)(double)(unsigned long)a1->m_6 / 3e+01f;
            m_D0 = 0.0f;
            m_D4 = m_C8;
            m_D8 = a1->FocusBlurDistance();
            m_C0 = m_BC;
            m_C4 = a1->FocusBlurFactor();
            return;
        }
        m_CC = 0.0f;
        m_C8 = a1->FocusBlurDistance();
        m_BC = a1->FocusBlurFactor();
        return;
    }
    m_B8 = v1;
    m_BC = v1;
}
