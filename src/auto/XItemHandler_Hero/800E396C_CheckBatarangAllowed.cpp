// @match CheckBatarangAllowed__17XItemHandler_Hero
// 0x800E396C, 52 bytes: XItemHandler_Hero::CheckBatarangAllowed(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    long CheckBatarangAllowed(void);
    char pad_0[0x12F4];
    float m_12F4;
};
long XItemHandler_Hero::CheckBatarangAllowed(void) {
    if (m_12F4 > 0.0f) {
        return 0;
    }
    m_12F4 = 2.0f;
    return 1;
}
