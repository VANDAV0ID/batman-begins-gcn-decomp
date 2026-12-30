// @match ValidateScriptData__15XGameScriptMain
// 0x8013B8DC, 48 bytes: XGameScriptMain::ValidateScriptData(void)
struct EXGameScriptMain;
struct S_XGameScriptMain_70;
struct XGameScriptMain;
struct EXGameScriptMain {
    void ValidateScriptData(void);
};
struct S_XGameScriptMain_70 {
    char pad_0[0x50];
    unsigned short m_50;
};
struct XGameScriptMain {
    void ValidateScriptData(void);
    char pad_0[0x70];
    S_XGameScriptMain_70 *m_70;
    char pad_74[0x24];
    short m_98;
};
void XGameScriptMain::ValidateScriptData(void) {
    m_98 = m_70->m_50;
    ((EXGameScriptMain *)this)->ValidateScriptData();
}
