// @match DoUpdate__27XItemHandler_ScriptHangTrap
// 0x8016E920, 92 bytes: XItemHandler_ScriptHangTrap::DoUpdate(void)
struct XItemHandler_ScriptHangTrap;
struct XItemHandler_ScriptHangTrap {
    long DoUpdate(void);
    void DoWait(void);
    void DoCapture(void);
    static void DoHang(void);
    char pad_0[0x54C];
    unsigned long m_54C;
};
long XItemHandler_ScriptHangTrap::DoUpdate(void) {
    unsigned long v1;
    v1 = m_54C;
    if (v1 != 1) {
        if ((long)v1 <= 1) {
            if (v1 == 0) {
                goto L6;
            }
            goto L9;
        }
        if (v1 == 2) {
            goto L8;
        }
        goto L9;
L6:;
        DoWait();
        goto L9;
    }
    DoCapture();
    goto L9;
L8:;
    XItemHandler_ScriptHangTrap::DoHang();
L9:;
    return 1;
}
