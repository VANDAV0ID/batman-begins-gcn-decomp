// @match ResetBatarangTimer__17XItemHandler_Hero
// 0x800E39A0, 16 bytes: XItemHandler_Hero::ResetBatarangTimer(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void ResetBatarangTimer(void);
    char pad_0[0x12F4];
    float m_12F4;
};
void XItemHandler_Hero::ResetBatarangTimer(void) {
    m_12F4 = 0.0f;
}
