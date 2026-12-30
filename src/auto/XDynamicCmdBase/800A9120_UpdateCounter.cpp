// @match UpdateCounter__15XDynamicCmdBase
// 0x800A9120, 28 bytes: XDynamicCmdBase::UpdateCounter(void)
struct S_v1;
struct XDynamicCmdBase;
struct S_v1 {
    char pad_0[0x414];
    unsigned long m_414;
};
struct XDynamicCmdBase {
    unsigned long UpdateCounter(void);
    unsigned long m_0;
};
unsigned long XDynamicCmdBase::UpdateCounter(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        return v1->m_414;
    }
    return 0;
}
