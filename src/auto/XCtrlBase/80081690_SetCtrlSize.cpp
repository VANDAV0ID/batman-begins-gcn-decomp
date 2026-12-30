// @match SetCtrlSize__9XCtrlBasell
// 0x80081690, 104 bytes: XCtrlBase::SetCtrlSize(long, long)
struct XCtrlBase;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBase_base {
    char pad_0[0x10];
    unsigned long m_10;
    unsigned long m_14;
    char pad_18[0x8];
    unsigned long m_20;
    unsigned long m_24;
    char pad_28[0x3C];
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
struct XCtrlBase : XCtrlBase_base {
    void SetCtrlSize(long, long);
};
void XCtrlBase::SetCtrlSize(long a1, long a2) {
    SendMessage((XCtrlMes::eStdMes)37, 0, (unsigned short)a1 | (a2 << 16), 0);
    m_10 = a1;
    m_14 = a2;
    m_20 = a1;
    m_24 = a2;
}
