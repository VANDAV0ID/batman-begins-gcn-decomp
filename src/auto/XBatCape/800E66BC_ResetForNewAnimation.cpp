// @match ResetForNewAnimation__8XBatCape
// 0x800E66BC, 156 bytes: XBatCape::ResetForNewAnimation(void)
struct XBatCape;
struct XClothPhysics;
struct XBatCape {
    void ResetForNewAnimation(void);
    void SetNewCape(float, signed char, unsigned long, unsigned long);
    void LockBones(signed char, signed char, float, unsigned long);
    void ResetProperties(void);
    char pad_0[0xA4C];
    unsigned char m_A4C;
    char pad_A4D[0x7];
    unsigned char m_A54;
    char pad_A55[0x3];
    unsigned long m_A58;
};
struct XClothPhysics {
    long ObjectCreated(void);
};
void XBatCape::ResetForNewAnimation(void) {
    unsigned long v1;
    if (((XClothPhysics *)this)->ObjectCreated() == 0) {
        return;
    }
    if (m_A4C) {
        return;
    }
    SetNewCape(1.0f, 1, 0, 0);
    LockBones(0, 1, 0.0f, 0);
    ResetProperties();
    if (m_A54 == 0) {
        return;
    }
    v1 = m_A58;
    if (v1) {
        return;
    }
    m_A54 = v1;
}
