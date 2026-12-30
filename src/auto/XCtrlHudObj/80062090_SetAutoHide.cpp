// @match SetAutoHide__11XCtrlHudObjSc
// 0x80062090, 40 bytes: XCtrlHudObj::SetAutoHide(signed char)
struct XCtrlHudObj;
struct XCtrlHudObj {
    void SetAutoHide(signed char);
    char pad_0[0x68];
    unsigned long m_68;
};
void XCtrlHudObj::SetAutoHide(signed char a1) {
    if (a1) {
        m_68 &= -2;
        return;
    }
    m_68 |= 1;
}
