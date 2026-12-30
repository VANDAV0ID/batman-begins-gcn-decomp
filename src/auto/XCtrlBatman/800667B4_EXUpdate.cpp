// @match EXUpdate__11XCtrlBatman
// 0x800667B4, 68 bytes: XCtrlBatman::EXUpdate(void)
struct XCtrlBatman;
struct XCtrlBatman {
    void EXUpdate(void);
    static void UpdateNormalGame(void);
    static void UpdateLevelChange(void);
    char pad_0[0x78B0];
    unsigned long m_78B0;
};
void XCtrlBatman::EXUpdate(void) {
    unsigned long v1;
    v1 = m_78B0;
    if (v1 != 1) {
        if ((long)v1 <= 1) {
            return;
        }
        if (v1 == 2) {
            goto L5;
        }
        return;
    }
    XCtrlBatman::UpdateNormalGame();
    return;
L5:;
    XCtrlBatman::UpdateLevelChange();
}
