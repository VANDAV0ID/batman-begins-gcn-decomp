// @match GetStillTalking__19XEnemyInterrogation
// 0x8003EDEC, 100 bytes: XEnemyInterrogation::GetStillTalking(void)
struct EXBaseWnd;
struct S_XDebug__m_pDebug;
struct XDebug;
struct XEnemyInterrogation;
struct EXBaseWnd {
    void DbgPrint(char *, ...);
};
struct S_XDebug__m_pDebug {
    char pad_0[0xC];
    EXBaseWnd *m_C;
};
struct XDebug {
    static S_XDebug__m_pDebug *m_pDebug;
};
struct XEnemyInterrogation {
    long GetStillTalking(void);
    char pad_0[0x6];
    unsigned char m_6;
};
long XEnemyInterrogation::GetStillTalking(void) {
    if (m_6) {
        XDebug::m_pDebug->m_C->DbgPrint("TALKING\n");
        return 1;
    }
    XDebug::m_pDebug->m_C->DbgPrint("NOT TALKING\n");
    return 0;
}
