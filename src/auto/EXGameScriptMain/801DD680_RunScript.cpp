// @match RunScript__16EXGameScriptMainPc
// 0x801DD680, 68 bytes: EXGameScriptMain::RunScript(char *)
struct EXGameScriptMain;
struct EXGameScriptMain {
    long RunScript(char *);
    long FindScriptByName(char *);
    long RunScript(long);
};
long EXGameScriptMain::RunScript(char *a1) {
    long v1;
    v1 = FindScriptByName(a1);
    if (v1 == -1) {
        return 1;
    }
    return RunScript(v1);
}
