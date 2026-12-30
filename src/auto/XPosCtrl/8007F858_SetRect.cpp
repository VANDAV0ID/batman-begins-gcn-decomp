// @match SetRect__8XPosCtrlR6EXRect
// 0x8007F858, 40 bytes: XPosCtrl::SetRect(EXRect &)
struct EXRect;
struct XPosCtrl;
struct EXRect {
    void operator=(const EXRect &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
    long m_0;
    long m_4;
    long m_8;
    long m_C;
};
struct XPosCtrl {
    void SetRect(EXRect &);
};
void XPosCtrl::SetRect(EXRect &a1) {
    char *v1;
    v1 = (char *)this + 16;
    *(EXRect *)((char *)this + 16) = a1;
}
