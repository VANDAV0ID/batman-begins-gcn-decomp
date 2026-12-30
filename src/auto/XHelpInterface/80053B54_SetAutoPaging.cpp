// @match SetAutoPaging__14XHelpInterfaceSc
// 0x80053B54, 48 bytes: XHelpInterface::SetAutoPaging(signed char)
struct S_v1;
struct S_v2;
struct XHelpInterface;
struct S_v1 {
    char pad_0[0x12EC];
    unsigned long m_12EC;
};
struct S_v2 {
    char pad_0[0x12EC];
    unsigned long m_12EC;
};
struct XHelpInterface {
    void SetAutoPaging(signed char);
    static unsigned long m_pHW;
};
void XHelpInterface::SetAutoPaging(signed char a1) {
    S_v1 *v1;
    S_v2 *v2;
    if (a1) {
        v1 = (S_v1 *)XHelpInterface::m_pHW;
        v1->m_12EC |= 4;
        return;
    }
    v2 = (S_v2 *)XHelpInterface::m_pHW;
    v2->m_12EC &= -5;
}
