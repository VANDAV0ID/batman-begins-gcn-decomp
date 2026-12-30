// @match Initialise__11XCtrlHudObj
// 0x800619F0, 32 bytes: XCtrlHudObj::Initialise(void)
struct XCtrlHudObj;
struct XCtrlHudObj {
    void Initialise(void);
    char pad_0[0x6C];
    float m_6C;
    char pad_70[0x4];
    float m_74;
    char pad_78[0x4];
    unsigned char m_7C;
    unsigned char m_7D;
};
void XCtrlHudObj::Initialise(void) {
    m_6C = 0.0f;
    m_74 = 0.0f;
    m_7C = 0;
    m_7D = 0;
}
