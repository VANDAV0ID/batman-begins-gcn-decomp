// @match DestroyAll__11XCtrlBGBox9
// 0x80063760, 72 bytes: XCtrlBGBox9::DestroyAll(void)
struct XCtrlBGBox9;
struct XCtrlIcon;
struct XCtrlBGBox9 {
    void DestroyAll(void);
    char pad_0[0x78];
    unsigned char m_78;
};
struct XCtrlIcon {
    void DestroyIcon(void);
};
void XCtrlBGBox9::DestroyAll(void) {
    long v1;
    XCtrlIcon *v2;
    v1 = 9;
    v2 = (XCtrlIcon *)((char *)this + 124);
    do {
        v2->DestroyIcon();
        v2 = (XCtrlIcon *)((char *)v2 + 160);
        v1 = v1 + -1;
    } while (v1);
    m_78 = v1;
}
