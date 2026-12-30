// @match FlashUpdate__14XCtrlBatHealth
// 0x8006E2B8, 152 bytes: XCtrlBatHealth::FlashUpdate(void)
struct XCtrlBatHealth;
struct XTimeStore;
struct XCtrlBatHealth {
    void FlashUpdate(void);
    void FlashEnable(signed char);
    char pad_0[0x84];
    unsigned long m_84;
    char pad_88[0x6B];
    unsigned char m_F3;
    char pad_F4[0x53C];
    float m_630;
};
struct XTimeStore {
    void IncTime(float);
};
void XCtrlBatHealth::FlashUpdate(void) {
    long v1;
    float v2;
    v1 = 1;
    if ((m_84 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    ((XTimeStore *)((char *)this + 1584))->IncTime(-1.0f);
    v2 = m_630;
    if (v2 <= 0.0f) {
        FlashEnable(0);
        return;
    }
    m_F3 = (long)(v2 * 128.0f);
}
