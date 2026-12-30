// @match GetAvgX__8XPosCtrl
// 0x8007F8A0, 32 bytes: XPosCtrl::GetAvgX(void)
struct XPosCtrl;
struct XPosCtrl {
    long GetAvgX(void);
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0x4];
    unsigned long m_18;
};
long XPosCtrl::GetAvgX(void) {
    long v1;
    long v2;
    unsigned long v3;
    long v4;
    v1 = m_10 + m_10;
    v2 = v1 + m_18;
    v3 = (unsigned long)v2 >> 31;
    v4 = v2 + v3;
    return v4 >> 1;
}
