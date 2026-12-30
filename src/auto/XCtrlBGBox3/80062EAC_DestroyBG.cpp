// @match DestroyBG__11XCtrlBGBox3
// 0x80062EAC, 72 bytes: XCtrlBGBox3::DestroyBG(void)
struct XCtrlBGBox3;
struct XCtrlIcon;
struct XCtrlBGBox3 {
    void DestroyBG(void);
    char pad_0[0x258];
    unsigned char m_258;
};
struct XCtrlIcon {
    void DestroyIcon(void);
};
void XCtrlBGBox3::DestroyBG(void) {
    long v1;
    XCtrlIcon *v2;
    v1 = 3;
    v2 = (XCtrlIcon *)((char *)this + 120);
    do {
        v2->DestroyIcon();
        v2 = (XCtrlIcon *)((char *)v2 + 160);
        v1 = v1 + -1;
    } while (v1);
    m_258 = v1;
}
