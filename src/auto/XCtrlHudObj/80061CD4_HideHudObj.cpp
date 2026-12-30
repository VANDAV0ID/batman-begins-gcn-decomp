// @match HideHudObj__11XCtrlHudObjSc
// 0x80061CD4, 172 bytes: XCtrlHudObj::HideHudObj(signed char)
struct XCtrlBase;
struct XCtrlHudObj;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XCtrlHudObj_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void SendMessage(XCtrlMes::eStdMes, long, unsigned long, signed char);
};
struct XCtrlHudObj : XCtrlHudObj_base {
    void HideHudObj(signed char);
    unsigned long m_68;
    float m_6C;
};
void XCtrlHudObj::HideHudObj(signed char a1) {
    long v1;
    if (a1) {
        ((XCtrlBase *)this)->SetCtrlFlag(4);
        v1 = 1;
        if ((m_68 & 2) == 0) {
            v1 = 0;
        }
        if (v1) {
            ((XCtrlBase *)this)->SetCtrlFlag(5);
        }
        SendMessage((XCtrlMes::eStdMes)75, 0, 0, 0);
        m_6C = 0.0f;
        return;
    }
    ((XCtrlBase *)this)->ClearCtrlFlag(4);
    ((XCtrlBase *)this)->ClearCtrlFlag(5);
}
