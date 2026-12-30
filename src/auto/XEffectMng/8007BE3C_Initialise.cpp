// @match Initialise__10XEffectMng
// 0x8007BE3C, 44 bytes: XEffectMng::Initialise(void)
struct XEffectMng;
struct XEffectMng {
    void Initialise(void);
    unsigned long m_0;
    char pad_4[0x10];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    char pad_20[0x14];
    unsigned char m_34;
    unsigned char m_35;
    char pad_36[0x2];
    float m_38;
};
void XEffectMng::Initialise(void) {
    m_0 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1C = 0;
    m_34 = 0;
    m_35 = 0;
    m_38 = 0.0f;
}
