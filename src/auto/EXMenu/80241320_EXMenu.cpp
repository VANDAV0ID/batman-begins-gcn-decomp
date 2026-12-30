// @match __6EXMenu
// 0x80241320, 60 bytes: EXMenu::EXMenu(void)
struct EXMenu;
struct EXMenu {
    EXMenu(void);
    unsigned char m_0;
    char pad_1[0x3];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    char pad_17[0x1];
    virtual void vf_008(void);
};
EXMenu::EXMenu(void) {
    m_0 = 1;
    m_4 = 0;
    m_8 = 0;
    m_C = 0;
    m_10 = 0;
    m_14 = 0;
    m_15 = 0;
    m_16 = 0;
}
