// @match SetArg__16EXGameScriptMainUcl
// 0x801DD5DC, 40 bytes: EXGameScriptMain::SetArg(unsigned char, long)
struct EXGameScriptMain;
struct EXGameScriptMain {
    void SetArg(unsigned char, long);
    void SetVariable(unsigned char, long);
};
void EXGameScriptMain::SetArg(unsigned char a1, long a2) {
    if (a1 > 7) {
        return;
    }
    SetVariable(a1, a2);
}
