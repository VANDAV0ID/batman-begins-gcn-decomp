// @match GetAvgY__8XPosCtrl
// 0x8007F8C0, 32 bytes: XPosCtrl::GetAvgY(void)
struct XPosCtrl;
struct XPosCtrl {
    long GetAvgY(void);
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x4];
    unsigned long m_1C;
};
long XPosCtrl::GetAvgY(void) {
    long v1;
    long v2;
    unsigned long v3;
    long v4;
    v1 = m_14 + m_14;
    v2 = v1 + m_1C;
    v3 = (unsigned long)v2 >> 31;
    v4 = v2 + v3;
    return v4 >> 1;
}
