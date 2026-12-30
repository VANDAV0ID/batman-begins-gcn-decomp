// @match MoveCurPos__11XHelpButtonll
// 0x8005E70C, 136 bytes: XHelpButton::MoveCurPos(long, long)
struct S_ret_8007F898;
struct XButton;
struct XHelpButton;
struct XPosCtrl;
struct S_ret_8007F898 {
    unsigned long m_0;
    unsigned long m_4;
};
struct XButton {
    void SetButtonPos(long, long);
};
struct XHelpButton {
    void MoveCurPos(long, long);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0xFC];
    unsigned char m_104;
};
struct XPosCtrl {
    S_ret_8007F898 *Rect(void);
};
void XHelpButton::MoveCurPos(long a1, long a2) {
    XButton *v1;
    long v2;
    if (m_104 == 0) {
        return;
    }
    v1 = (XButton *)((char *)this + 44);
    m_0 += a1;
    m_4 += a2;
    v2 = ((XPosCtrl *)((char *)this + 212))->Rect()->m_0 + a1;
    v1->SetButtonPos(v2, ((XPosCtrl *)((char *)this + 212))->Rect()->m_4 + a2);
}
