// @match IsEffectorOpen__13XEffectorBase
// 0x8008CCC4, 20 bytes: XEffectorBase::IsEffectorOpen(void)
struct XEffectorBase;
struct XEffectorBase {
    signed char IsEffectorOpen(void);
    char pad_0[0x4];
    unsigned long m_4;
};
signed char XEffectorBase::IsEffectorOpen(void) {
    long v1;
    v1 = -1 - m_4;
    return v1 == 0;
}
