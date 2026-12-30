// @match SetTriggerMotionBlur__10XFSEffectsP29XGeoScriptEvent_SetMotionBlurP5XItem
// 0x8001F498, 108 bytes: XFSEffects::SetTriggerMotionBlur(XGeoScriptEvent_SetMotionBlur *, XItem *)
struct XFSEffects;
struct XGeoScriptEvent_SetMotionBlur;
struct XItem;
struct XFSEffects {
    void SetTriggerMotionBlur(XGeoScriptEvent_SetMotionBlur *, XItem *);
    char pad_0[0x88];
    unsigned char m_88;
    char pad_89[0x3];
    float m_8C;
    float m_90;
    float m_94;
};
struct XGeoScriptEvent_SetMotionBlur {
    float MotionBlurFactor(void);
    float ScaleW(void);
    float ScaleH(void);
    char pad_0[0x14];
    unsigned long m_14;
};
void XFSEffects::SetTriggerMotionBlur(XGeoScriptEvent_SetMotionBlur *a1, XItem *a2) {
    unsigned long v1;
    v1 = a1->m_14 & 1;
    if (v1) {
        m_88 = 1;
        m_8C = a1->MotionBlurFactor();
        m_90 = a1->ScaleW();
        m_94 = a1->ScaleH();
        return;
    }
    m_88 = v1;
}
