// @match ReInitialise__12XCtrlComPart
// 0x80072A34, 96 bytes: XCtrlComPart::ReInitialise(void)
struct XCtrlComPart;
struct XCtrlComPart {
    void ReInitialise(void);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x30];
    float m_9C;
    unsigned long m_A0;
    unsigned long m_A4;
    unsigned long m_A8;
    unsigned char m_AC;
    char pad_AD[0x3];
    unsigned long m_B0;
};
void EXFree(void *);
void XCtrlComPart::ReInitialise(void) {
    unsigned long v1;
    v1 = m_B0;
    m_68 = 0;
    m_9C = 3.0f;
    m_A0 = 0;
    m_A4 = 0;
    m_AC = 0;
    m_A8 = 0;
    if (v1) {
        EXFree((void *)v1);
    }
    m_B0 = 0;
}
