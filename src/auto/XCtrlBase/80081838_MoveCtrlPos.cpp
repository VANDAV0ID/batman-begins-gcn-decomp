// @match MoveCtrlPos__9XCtrlBasellSc
// 0x80081838, 204 bytes: XCtrlBase::MoveCtrlPos(long, long, signed char)
struct XCtrlBase;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XCtrlBase_base {
    char pad_0[0xA];
    unsigned short m_A;
    char pad_C[0x2];
    unsigned short m_E;
    char pad_10[0x8];
    unsigned long m_18;
    unsigned long m_1C;
    char pad_20[0x8];
    unsigned long m_28;
    unsigned long m_2C;
    char pad_30[0x34];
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
    void MoveCtrlPos(long, long, signed char);
};
void XCtrlBase::MoveCtrlPos(long a1, long a2, signed char a3) {
    if (a1 == 0 && a2 == 0) {
        return;
    }
    SendMessage((XCtrlMes::eStdMes)39, 1, (unsigned short)(m_A + a1) | (m_E + a2 << 16), 0);
    m_28 += a1;
    m_2C += a2;
    *(unsigned long *)((char *)this + 8) = *(unsigned long *)((char *)this + 8) + a1;
    *(unsigned long *)((char *)this + 12) = *(unsigned long *)((char *)this + 12) + a2;
    if (a3) {
        return;
    }
    m_18 += a1;
    m_1C += a2;
}
