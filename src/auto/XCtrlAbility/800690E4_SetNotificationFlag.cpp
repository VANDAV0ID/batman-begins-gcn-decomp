// @match SetNotificationFlag__12XCtrlAbilitySc
// 0x800690E4, 40 bytes: XCtrlAbility::SetNotificationFlag(signed char)
struct XCtrlAbility;
struct XCtrlAbility {
    void SetNotificationFlag(signed char);
    char pad_0[0x594];
    unsigned long m_594;
};
void XCtrlAbility::SetNotificationFlag(signed char a1) {
    if (a1) {
        m_594 |= 16;
        return;
    }
    m_594 &= -17;
}
