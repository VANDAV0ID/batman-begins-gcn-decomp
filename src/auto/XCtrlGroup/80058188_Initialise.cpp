// @match Initialise__10XCtrlGroup
// 0x80058188, 20 bytes: XCtrlGroup::Initialise(void)
struct XCtrlGroup;
struct XCtrlGroup {
    void Initialise(void);
    char pad_0[0x68];
    unsigned long m_68;
    unsigned long m_6C;
    unsigned long m_70;
};
void XCtrlGroup::Initialise(void) {
    m_68 = 0;
    m_6C = 0;
    m_70 = 0;
}
