// @match SetupWallSneakRight__17XItemHandler_Herof
// 0x800FA090, 120 bytes: XItemHandler_Hero::SetupWallSneakRight(float)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupWallSneakRight(float);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0xC4];
    unsigned short m_538;
    char pad_53A[0xD3A];
    float m_1274;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long, float *);
};
void XItemHandler_Hero::SetupWallSneakRight(float a1) {
    m_1274 = a1 + a1 - 1.0f;
    if ((m_538 & 16384)) {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000538, (float *)((char *)this + 4724));
    } else {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000104, (float *)((char *)this + 4724));
    }
    m_470 = 123;
}
