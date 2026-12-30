// @match __9XMapRoute
// 0x800C2E38, 136 bytes: XMapRoute::XMapRoute(void)
struct XMapRoute;
struct XMapRoute {
    XMapRoute(void);
    signed char m_0;
    char pad_1[0xF];
    unsigned long m_10;
    char pad_14[0x18];
    unsigned long m_2C;
    char pad_30[0x14];
    unsigned long m_44;
    char pad_48[0x10];
    unsigned long m_58;
    char pad_5C[0x8];
    unsigned long m_64;
    unsigned long m_68;
    char pad_6C[0x2C];
    float m_98;
    char pad_9C[0x8];
    unsigned char m_A4;
    unsigned char m_A5;
    char pad_A6[0x2];
    float m_A8;
    float m_AC;
    unsigned char m_B0;
};
extern "C" void *memset(void *, int, unsigned int);
XMapRoute::XMapRoute(void) {
    memset((void *)this, 0, 208);
    m_A4 = 0;
    m_44 = -1;
    m_10 = -1;
    m_2C = -1;
    m_58 = -1;
    m_64 = -1;
    m_68 = -1;
    m_A8 = 0.0f;
    m_0 = -1;
    m_98 = 0.05f;
    m_B0 = 0;
    m_A5 = 1;
    m_AC = 0.0f;
}
