// @match CreateBase__9XCtrlBaseP11XCreateInfo
// 0x80081E58, 104 bytes: XCtrlBase::CreateBase(XCreateInfo *)
struct EXRect;
struct XCreateInfo;
struct XCtrlBase;
struct XCreateInfo {
    XCtrlBase *m_0;
    unsigned long m_4;
    unsigned long m_8;
    char pad_C[0x10];
    unsigned long m_1C;
    unsigned long m_20;
};
struct XCtrlBase {
    unsigned long CreateBase(XCreateInfo *);
    void SetParentCtrl(XCtrlBase *);
    void SetCtrlRect(EXRect &);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x50];
    unsigned long m_58;
};
unsigned long XCtrlBase::CreateBase(XCreateInfo *a1) {
    if (a1 == 0) {
        return 0;
    }
    SetParentCtrl(a1->m_0);
    m_0 = a1->m_4;
    m_4 = a1->m_8;
    SetCtrlRect(*(EXRect *)((char *)a1 + 12));
    m_58 = a1->m_20;
    return a1->m_1C;
}
