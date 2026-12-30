// @match FindScriptByName__16EXGameScriptMainPc
// 0x801DD604, 124 bytes: EXGameScriptMain::FindScriptByName(char *)
struct EXGameScriptMain;
struct EXGameScriptMain {
    long FindScriptByName(char *);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0x2C];
    unsigned char m_AC;
};
extern "C" long strcmp(long, char *);
long EXGameScriptMain::FindScriptByName(char *a1) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 < m_AC) {
        v2 = 0;
        do {
            if (strcmp(m_7C + v2 + 4, a1) == 0) {
                return v1;
            }
            v1 = v1 + 1;
            v2 = v2 + 20;
        } while (v1 < m_AC);
    }
    return -1;
}
