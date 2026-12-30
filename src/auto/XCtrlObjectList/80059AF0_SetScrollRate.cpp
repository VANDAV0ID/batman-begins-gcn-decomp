// @match SetScrollRate__15XCtrlObjectListl
// 0x80059AF0, 36 bytes: XCtrlObjectList::SetScrollRate(long)
struct XCtrlObjectList;
struct XCtrlObjectList {
    void SetScrollRate(long);
    char pad_0[0x90];
    unsigned long m_90;
};
void XCtrlObjectList::SetScrollRate(long a1) {
    if (a1 != -1) {
        m_90 = a1;
    }
    if ((long)m_90 > 0) {
        return;
    }
    m_90 = 1;
}
