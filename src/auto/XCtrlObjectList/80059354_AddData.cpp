// @match AddData__15XCtrlObjectListlUlUl
// 0x80059354, 172 bytes: XCtrlObjectList::AddData(long, unsigned long, unsigned long)
struct XCtrlIcon;
struct XCtrlObjectList;
struct XCtrlTextBox;
struct XCtrlIcon {
    void SetIcon(unsigned long, unsigned long);
};
struct XCtrlObjectList {
    void AddData(long, unsigned long, unsigned long);
    void UpdateScroll(signed char);
    char pad_0[0x74];
    unsigned long m_74;
    unsigned long m_78;
    char pad_7C[0x84];
    unsigned long m_100;
};
struct XCtrlTextBox {
    void SetText(unsigned long);
};
void XCtrlObjectList::AddData(long a1, unsigned long a2, unsigned long a3) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    if (a1 < 0) {
        return;
    }
    v1 = m_78;
    if (a1 >= (long)v1) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v2 = a1 * 708;
    ((XCtrlIcon *)(v2 + m_74 + 104))->SetIcon(a2, 0);
    if (a3) {
        ((XCtrlTextBox *)(v2 + m_74 + 264))->SetText(a3);
    }
    v3 = m_100;
    if (v3 == 0 || a1 > (long)(v3 + -1)) {
        m_100 = v3 + 1;
    }
    UpdateScroll(1);
}
