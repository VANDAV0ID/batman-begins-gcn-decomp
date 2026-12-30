// @match SetupClimbUp__17XItemHandler_Hero
// 0x80106078, 160 bytes: XItemHandler_Hero::SetupClimbUp(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupClimbUp(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x10];
    float m_484;
    char pad_488[0xDEC];
    float m_1274;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long, float *);
};
void XItemHandler_Hero::SetupClimbUp(void) {
    unsigned long v1;
    long v2;
    v1 = m_470;
    if (v1 != 100) {
        if (v1 == 97) {
            goto L4;
        }
        m_1274 = (m_484 + 0.7853982f) / 1.5707964f;
    }
    if (m_470 == 97) {
L4:;
        ((XItemHandler_Player *)this)->SetupAnim(0x90000D7, (float *)((char *)this + 4724));
        v2 = 100;
    } else {
        ((XItemHandler_Player *)this)->SetupAnim(0x90000D6, (float *)((char *)this + 4724));
        v2 = 97;
    }
    m_470 = v2;
}
