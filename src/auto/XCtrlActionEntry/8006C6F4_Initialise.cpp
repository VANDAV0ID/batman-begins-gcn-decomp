// @match Initialise__16XCtrlActionEntry
// 0x8006C6F4, 16 bytes: XCtrlActionEntry::Initialise(void)
struct XCtrlActionEntry;
struct XCtrlActionEntry {
    void Initialise(void);
    char pad_0[0x4D8];
    unsigned long m_4D8;
    unsigned long m_4DC;
};
void XCtrlActionEntry::Initialise(void) {
    m_4D8 = 0;
    m_4DC = 0;
}
