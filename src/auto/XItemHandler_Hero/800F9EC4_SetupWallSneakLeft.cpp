// @match SetupWallSneakLeft__17XItemHandler_Herof
// 0x800F9EC4, 124 bytes: XItemHandler_Hero::SetupWallSneakLeft(float)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupWallSneakLeft(float);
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
void XItemHandler_Hero::SetupWallSneakLeft(float a1) {
    m_1274 = -a1 * 2.0f - 1.0f;
    if ((m_538 & 16384)) {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000537, (float *)((char *)this + 4724));
    } else {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000103, (float *)((char *)this + 4724));
    }
    m_470 = 122;
}
