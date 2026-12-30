// @match ClearDataList__15XCtrlObjectList
// 0x80059400, 140 bytes: XCtrlObjectList::ClearDataList(void)
struct XCtrlObjectList;
struct XCtrlObjectStats;
struct XCtrlObjectList {
    void ClearDataList(void);
    void InitSmoothScrollVars(void);
    void UpdateScroll(signed char);
    void UpdateArrows(void);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x8];
    unsigned long m_74;
    unsigned long m_78;
    char pad_7C[0x18];
    unsigned long m_94;
    char pad_98[0x68];
    unsigned long m_100;
};
struct XCtrlObjectStats {
    void EraseObjectStats(void);
};
void XCtrlObjectList::ClearDataList(void) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 < (long)m_78) {
        v2 = 0;
        while (v1 < (long)m_78) {
            ((XCtrlObjectStats *)(m_74 + v2))->EraseObjectStats();
            v1 = v1 + 1;
            v2 = v2 + 708;
        }
    }
    m_100 = 0;
    m_94 = 0;
    InitSmoothScrollVars();
    UpdateScroll(0);
    UpdateArrows();
    m_68 = -1;
}
