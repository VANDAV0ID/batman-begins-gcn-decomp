// @match ActivateCommand__19XDCmd_SpawnReaction
// 0x800AA54C, 116 bytes: XDCmd_SpawnReaction::ActivateCommand(void)
struct S_v1;
struct XDCmd_SpawnReaction;
struct XReactionData;
struct XReactionInvestigationInfo;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    XReactionInvestigationInfo *m_8;
};
struct XDCmd_SpawnReaction {
    long ActivateCommand(void);
    void SpawnInvestigationReaction(XReactionInvestigationInfo *);
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
};
struct XReactionData {
    static long GetReactionInfo(unsigned long);
};
long XDCmd_SpawnReaction::ActivateCommand(void) {
    S_v1 *v1;
    unsigned long v2;
    if (m_10) {
        v1 = (S_v1 *)XReactionData::GetReactionInfo(m_C);
        if (v1->m_4 == 0) {
            SpawnInvestigationReaction(v1->m_8);
        }
        v2 = m_10;
        if (v2 != -1) {
            m_10 = v2 + -1;
        }
        return 3;
    }
    return 1;
}
