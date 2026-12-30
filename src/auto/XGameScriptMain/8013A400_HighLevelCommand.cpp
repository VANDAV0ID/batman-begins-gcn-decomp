// @match HighLevelCommand__15XGameScriptMainii
// 0x8013A400, 48 bytes: XGameScriptMain::HighLevelCommand(int, int)
struct XGameScriptMain;
struct XGameSideInstructions;
struct XGameScriptMain {
    void HighLevelCommand(int, int);
    char pad_0[0x6C];
    XGameSideInstructions *m_6C;
};
struct XGameSideInstructions {
    void HighLevelCommand(int, XGameScriptMain *, int);
};
void XGameScriptMain::HighLevelCommand(int a1, int a2) {
    m_6C->HighLevelCommand(a1, this, a2);
}
