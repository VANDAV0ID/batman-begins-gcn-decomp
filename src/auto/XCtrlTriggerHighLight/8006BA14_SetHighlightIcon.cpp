// @match SetHighlightIcon__21XCtrlTriggerHighLightUl
// 0x8006BA14, 108 bytes: XCtrlTriggerHighLight::SetHighlightIcon(unsigned long)
struct XCtrlBase;
struct XCtrlScriptObj;
struct XCtrlTriggerHighLight;
struct XCtrlBase {
    void SetCtrlSize(long, long);
};
struct XCtrlScriptObj {
    void DestroyScript(void);
    long CreateScript(unsigned long, unsigned long);
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct XCtrlTriggerHighLight {
    void SetHighlightIcon(unsigned long);
};
void XCtrlTriggerHighLight::SetHighlightIcon(unsigned long a1) {
    XCtrlScriptObj *v1;
    if (a1 == 0) {
        ((XCtrlScriptObj *)((char *)this + 108))->DestroyScript();
    }
    v1 = (XCtrlScriptObj *)((char *)this + 108);
    if (a1 == v1->m_6C) {
        return;
    }
    v1->CreateScript(a1, 0x1090009);
    ((XCtrlBase *)v1)->SetCtrlSize(32, 32);
}
