// @match DoWallSneakLeft__17XItemHandler_Hero
// 0x800F9F40, 336 bytes: XItemHandler_Hero::DoWallSneakLeft(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoWallSneakLeft(void);
    float MoveWallSneak(void);
    void DoWallSneak(signed char);
    void SetupWallSneakRight(float);
    void SetupWallSneakIdle(unsigned long);
    char pad_0[0x534];
    unsigned long m_534;
    unsigned short m_538;
    char pad_53A[0x43E];
    unsigned long m_978;
    char pad_97C[0x54];
    float m_9D0;
    char pad_9D4[0x8A0];
    float m_1274;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
    long DoBtnCheck(void);
    long DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoWallSneakLeft(void) {
    float v1;
    float v2;
    float v3;
    unsigned long v4;
    v1 = m_9D0;
    v2 = MoveWallSneak();
    v3 = m_1274;
    m_1274 = (-v2 * 2.0f - 1.0f - v3) * 0.1f + v3;
    DoWallSneak(1);
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    if (((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck())) {
        return;
    }
    if (v2 > 0.4f) {
        SetupWallSneakRight(v2);
    } else {
        if (v2 >= -0.4f || (m_978 & 2) != 0) {
            if ((m_538 & 16384)) {
                SetupWallSneakIdle(0x900053A);
            } else {
                SetupWallSneakIdle(0x9000300);
            }
        }
    }
    v4 = m_978 & 65534;
    m_978 = v4;
    if (m_534 != 3) {
        return;
    }
    if (((*(unsigned char *)((char *)this + 2427) ^ 1) & 1) == 0) {
        return;
    }
    if (!(v1 > 0.0f)) {
        return;
    }
    m_978 = v4 | 2;
}
