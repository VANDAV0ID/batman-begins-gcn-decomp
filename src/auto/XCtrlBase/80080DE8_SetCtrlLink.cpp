// @match SetCtrlLink__9XCtrlBaselP9XCtrlBase
// 0x80080DE8, 76 bytes: XCtrlBase::SetCtrlLink(long, XCtrlBase *)
struct XCtrlBase;
struct XCtrlBase {
    void SetCtrlLink(long, XCtrlBase *);
    char pad_0[0x44];
    XCtrlBase *m_44;
    XCtrlBase *m_48;
    XCtrlBase *m_4C;
    XCtrlBase *m_50;
};
void XCtrlBase::SetCtrlLink(long a1, XCtrlBase *a2) {
    switch (a1) {
    case 0:
        m_44 = a2;
        return;
    case 1:
        m_48 = a2;
        return;
    case 2:
        m_4C = a2;
        return;
    case 3:
        m_50 = a2;
        return;
    default:
        return;
    }
}
