// @match Initialise__13XCtrlAreaFear
// 0x8006FF58, 16 bytes: XCtrlAreaFear::Initialise(void)
struct XCtrlAreaFear;
struct XCtrlAreaFear {
    void Initialise(void);
    char pad_0[0x300];
    float m_300;
};
void XCtrlAreaFear::Initialise(void) {
    m_300 = 0.0f;
}
