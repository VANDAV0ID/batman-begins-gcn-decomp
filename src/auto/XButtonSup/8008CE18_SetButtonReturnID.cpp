// @match SetButtonReturnID__10XButtonSupl
// 0x8008CE18, 8 bytes: XButtonSup::SetButtonReturnID(long)
struct XButtonSup;
struct XButtonSup {
    void SetButtonReturnID(long);
    char pad_0[0x114C];
    unsigned long m_114C;
};
void XButtonSup::SetButtonReturnID(long a1) {
    m_114C = a1;
}
