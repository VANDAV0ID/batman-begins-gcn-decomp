// @match PauseScript__C16EXGameScriptMainUlUc
// 0x801DDB14, 28 bytes: EXGameScriptMain::PauseScript(unsigned long, unsigned char) const
struct EXGameScriptMain;
struct S_v1;
struct EXGameScriptMain {
    void PauseScript(unsigned long, unsigned char) const;
    char pad_0[0xB4];
    unsigned long m_B4[1];
};
struct S_v1 {
    char pad_0[0x55];
    unsigned char m_55;
};
void EXGameScriptMain::PauseScript(unsigned long a1, unsigned char a2) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_B4[a1];
    if (v1 == 0) {
        return;
    }
    v1->m_55 = a2;
}
