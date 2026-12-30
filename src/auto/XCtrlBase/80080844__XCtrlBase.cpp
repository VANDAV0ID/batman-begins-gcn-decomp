// @match _._9XCtrlBase
// 0x80080844, 104 bytes: XCtrlBase::~XCtrlBase(void)
struct XChildList;
struct XCtrlBase;
struct XCtrlMes;
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct XChildList {
    ~XChildList(void);
};
struct XCtrlBase {
    ~XCtrlBase(void);
    void SendMessage(XCtrlMes::eStdMes, long, unsigned long, signed char);
    char pad_0[0x38];
    XChildList m_38;
    char pad_3C[0x28];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XCtrlBase::~XCtrlBase(void) {
    SendMessage((XCtrlMes::eStdMes)41, 0, 0, 0);
}
