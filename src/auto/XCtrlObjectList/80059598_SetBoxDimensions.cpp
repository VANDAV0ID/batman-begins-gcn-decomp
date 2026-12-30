// @match SetBoxDimensions__15XCtrlObjectListllll
// 0x80059598, 80 bytes: XCtrlObjectList::SetBoxDimensions(long, long, long, long)
struct XCtrlObjectList;
struct XCtrlObjectList {
    void SetBoxDimensions(long, long, long, long);
    void UpdateBoxDimensions(void);
    void UpdateListRect(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    unsigned long m_80;
    unsigned long m_84;
    unsigned long m_88;
    unsigned long m_8C;
};
void XCtrlObjectList::SetBoxDimensions(long a1, long a2, long a3, long a4) {
    m_7C = a2 + a3 + a4;
    m_80 = a1;
    m_84 = a2;
    m_88 = a3;
    m_8C = a4;
    UpdateBoxDimensions();
    UpdateListRect();
}
