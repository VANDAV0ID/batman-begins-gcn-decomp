// @match GetIgnoreState__15XGameScriptMain
// 0x8013A430, 24 bytes: XGameScriptMain::GetIgnoreState(void)
struct XGameScriptMain;
struct XGameScriptMain {
    unsigned long GetIgnoreState(void);
    char pad_0[0x117];
    unsigned char m_117;
    char pad_118[0xE0];
    unsigned char m_1F8;
};
extern "C" unsigned char lbl_803FB613;
unsigned long XGameScriptMain::GetIgnoreState(void) {
    return m_117 | (lbl_803FB613 ^ m_1F8);
}
