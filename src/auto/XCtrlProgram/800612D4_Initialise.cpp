// @match Initialise__12XCtrlProgram
// 0x800612D4, 16 bytes: XCtrlProgram::Initialise(void)
struct XCtrlProgram;
struct XCtrlProgram {
    void Initialise(void);
    char pad_0[0x214];
    unsigned long m_214;
};
void XCtrlProgram::Initialise(void) {
    m_214 |= 1;
}
