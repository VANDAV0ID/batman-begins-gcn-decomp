// @match IsSFXToBeRemovedThisFrame__15EXSfxCmd_ParserPvl
// 0x802E1040, 80 bytes: EXSfxCmd_Parser::IsSFXToBeRemovedThisFrame(void *, long)
struct EXSfxCmd_Parser;
struct S_a3;
struct S_v3;
struct S_a3 {
    unsigned long m_0;
    unsigned long m_4;
};
struct EXSfxCmd_Parser {
    long IsSFXToBeRemovedThisFrame(void *, long);
    char pad_0[0x1C];
    unsigned long m_1C;
    S_a3 m_20[1];
};
struct S_v3 {
    unsigned long m_0;
};
long EXSfxCmd_Parser::IsSFXToBeRemovedThisFrame(void *a1, long a2) {
    long v2;
    v2 = 0;
    while (v2 < (long)m_1C) {
        if ((long)m_20[v2].m_0 == (long)a1 && m_20[v2].m_4 == a2) {
            return 1;
        }
        v2 = v2 + 1;
    }
    return 0;
}
