// @match SetHudState__11XCtrlBatmanQ211XCtrlBatman10eHudStateslT1
// 0x800667F8, 76 bytes: XCtrlBatman::SetHudState(XCtrlBatman::eHudStates, long, XCtrlBatman::eHudStates)
struct XCtrlBatman;
struct XCtrlBatman {
    enum eHudStates { eHudStates_0 };
    void SetHudState(XCtrlBatman::eHudStates, long, XCtrlBatman::eHudStates);
    void EndCurrentState(void);
    void StartNewState(long);
    char pad_0[0x78B0];
    unsigned long m_78B0;
    unsigned long m_78B4;
};
void XCtrlBatman::SetHudState(XCtrlBatman::eHudStates a1, long a2, XCtrlBatman::eHudStates a3) {
    EndCurrentState();
    m_78B0 = a1;
    m_78B4 = a3;
    StartNewState(a2);
}
