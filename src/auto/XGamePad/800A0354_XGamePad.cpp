// @match __8XGamePad
// 0x800A0354, 76 bytes: XGamePad::XGamePad(void)
struct EXGamePad;
struct XGamePad;
struct EXGamePad {
    EXGamePad(void);
    char pad_0[0xB78];
    virtual void vf_008(void);
};
struct XGamePad : EXGamePad {
    XGamePad(void);
    virtual void vf_00C(void);
    unsigned char m_B7C;
    char pad_B7D[0x3];
    unsigned long m_B80;
};
XGamePad::XGamePad(void) {
    m_B7C = 0;
    m_B80 = 0;
}
