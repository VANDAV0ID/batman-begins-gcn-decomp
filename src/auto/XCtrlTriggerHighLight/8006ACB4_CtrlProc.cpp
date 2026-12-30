// @match CtrlProc__21XCtrlTriggerHighLightQ28XCtrlMes7eStdMeslUl
// 0x8006ACB4, 208 bytes: XCtrlTriggerHighLight::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct XCtrlBase;
struct XCtrlMes;
struct XCtrlTriggerHighLight;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBase {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void SetCtrlFlag(long);
};
struct XCtrlTriggerHighLight {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    void InitialiseControls(void);
    void UpdateTextBoxPos(long);
    void RefreshFontPointer(void);
};
long XCtrlTriggerHighLight::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    if (a1 != 35) {
        if (a1 <= 35) {
            if (a1 == 30) {
                goto L8;
            }
            goto L9;
        }
        if (a1 == 37) {
            goto L7;
        }
        goto L9;
    }
    ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)35, a2, a3);
    InitialiseControls();
    ((XCtrlBase *)this)->SetCtrlFlag(0);
    return 1;
L7:;
    v1 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)37, a2, a3);
    UpdateTextBoxPos(a3 >> 16);
    return v1;
L8:;
    RefreshFontPointer();
L9:;
    v2 = ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
    return v2;
}
