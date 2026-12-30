// @match Gravity_ResetForLevel__12XEnvironment
// 0x800877FC, 16 bytes: XEnvironment::Gravity_ResetForLevel(void)
struct XEnvironment;
struct XEnvironment {
    void Gravity_ResetForLevel(void);
    char pad_0[0x28];
    float m_28;
};
void XEnvironment::Gravity_ResetForLevel(void) {
    m_28 = -9.81f;
}
