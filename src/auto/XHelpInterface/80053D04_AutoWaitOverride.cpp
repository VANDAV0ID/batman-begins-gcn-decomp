// @match AutoWaitOverride__14XHelpInterfaceSc
// 0x80053D04, 52 bytes: XHelpInterface::AutoWaitOverride(signed char)
struct S_v1;
struct XHelpInterface;
struct S_v1 {
    char pad_0[0x12EC];
    unsigned long m_12EC;
};
struct XHelpInterface {
    void AutoWaitOverride(signed char);
    static unsigned long m_pHW;
};
void XHelpInterface::AutoWaitOverride(signed char a1) {
    S_v1 *v1;
    v1 = (S_v1 *)XHelpInterface::m_pHW;
    if (v1 == 0) {
        return;
    }
    if (a1) {
        v1->m_12EC |= 512;
        return;
    }
    v1->m_12EC &= -513;
}
