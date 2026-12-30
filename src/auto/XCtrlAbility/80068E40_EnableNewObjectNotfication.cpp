// @match EnableNewObjectNotfication__12XCtrlAbilitySc
// 0x80068E40, 40 bytes: XCtrlAbility::EnableNewObjectNotfication(signed char)
struct XCtrlAbility;
struct XCtrlAbility {
    void EnableNewObjectNotfication(signed char);
    char pad_0[0x594];
    unsigned long m_594;
};
void XCtrlAbility::EnableNewObjectNotfication(signed char a1) {
    if (a1) {
        m_594 |= 8;
        return;
    }
    m_594 &= -9;
}
