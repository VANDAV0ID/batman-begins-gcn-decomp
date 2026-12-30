// @match RefreshFontPointer__21XCtrlTriggerHighLight
// 0x8006B708, 80 bytes: XCtrlTriggerHighLight::RefreshFontPointer(void)
struct EXGeoFile;
struct S_ret_80057978;
struct XCtrlTextBox;
struct XCtrlTriggerHighLight;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct S_ret_80057978 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct XCtrlTextBox {
    S_ret_80057978 *TextBox(void);
};
struct XCtrlTriggerHighLight {
    void RefreshFontPointer(void);
    char pad_0[0x94C];
    unsigned long m_94C;
    unsigned long m_950;
};
void XCtrlTriggerHighLight::RefreshFontPointer(void) {
    m_94C = EXGeoFile::GetGeoFile(((XCtrlTextBox *)((char *)this + 236))->TextBox()->m_1C);
    m_950 = EXGeoFile::GetGeoFile(((XCtrlTextBox *)((char *)this + 1400))->TextBox()->m_1C);
}
