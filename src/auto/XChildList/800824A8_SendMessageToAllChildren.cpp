// @match SendMessageToAllChildren__10XChildListQ28XCtrlMes7eStdMeslUl
// 0x800824A8, 172 bytes: XChildList::SendMessageToAllChildren(XCtrlMes::eStdMes, long, unsigned long)
struct S_v4;
struct XChildList;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct S_v4_base {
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
    virtual void vf_02C(long, long, long, long);
};
struct S_v4 : S_v4_base {
};
struct XChildList {
    void SendMessageToAllChildren(XCtrlMes::eStdMes, long, unsigned long);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
void XChildList::SendMessageToAllChildren(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    long v1;
    long v2;
    long v3;
    S_v4 *v4;
    v1 = 0;
    v2 = 0;
    if (v1 >= (long)m_4) {
        return;
    }
    if (v1 >= (long)m_8) {
        return;
    }
    v3 = 0;
    do {
        v4 = (S_v4 *)*(unsigned long *)(v3 + m_0);
        if (v4) {
            v1 = v1 + 1;
            v4->vf_02C(a1, a2, a3, 0);
        }
        v2 = v2 + 1;
        v3 = v3 + 4;
        if (v2 >= (long)m_4) {
            return;
        }
    } while (v1 < (long)m_8);
}
