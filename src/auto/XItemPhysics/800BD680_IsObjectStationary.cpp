// @match IsObjectStationary__12XItemPhysics
// 0x800BD680, 16 bytes: XItemPhysics::IsObjectStationary(void)
struct XItemPhysics;
struct XItemPhysics {
    signed char IsObjectStationary(void);
    char pad_0[0xC2];
    unsigned char m_C2;
};
signed char XItemPhysics::IsObjectStationary(void) {
    unsigned char v1;
    v1 = m_C2;
    return v1 == 0;
}
