// @match Initialise__11XETTeletype
// 0x8007C53C, 72 bytes: XETTeletype::Initialise(void)
struct XETTeletype;
struct XETTeletype {
    void Initialise(void);
    void SetSpeed(float);
    char pad_0[0x14];
    float m_14;
    char pad_18[0x4];
    unsigned long m_1C;
};
void XETTeletype::Initialise(void) {
    m_14 = 0.0f;
    SetSpeed(3e+01f);
    m_1C = 0;
}
