// @match Initialise__10XCtrlExWnd
// 0x8005F860, 16 bytes: XCtrlExWnd::Initialise(void)
struct XCtrlExWnd;
struct XCtrlExWnd {
    void Initialise(void);
    char pad_0[0xD4];
    unsigned long m_D4;
};
void XCtrlExWnd::Initialise(void) {
    m_D4 = 36866;
}
