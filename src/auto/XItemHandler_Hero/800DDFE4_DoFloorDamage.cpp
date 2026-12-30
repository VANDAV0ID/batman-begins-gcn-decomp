// @match DoFloorDamage__17XItemHandler_Hero
// 0x800DDFE4, 192 bytes: XItemHandler_Hero::DoFloorDamage(void)
struct S_XItemHandler_Hero_0;
struct S_XItemHandler_Hero_0_150;
struct S_XItemHandler_Hero_3E4;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    S_XItemHandler_Hero_0_150 *m_150;
};
struct S_XItemHandler_Hero_0_150 {
    char pad_0[0x6];
    unsigned short m_6;
};
struct S_XItemHandler_Hero_3E4 {
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x4];
    unsigned char m_1C;
};
struct XItemHandler_Hero {
    long DoFloorDamage(void);
    long GetDeathAnim(void);
    void SetupDieing(unsigned long, signed char);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x3E0];
    S_XItemHandler_Hero_3E4 *m_3E4;
    char pad_3E8[0x88];
    unsigned long m_470;
    char pad_474[0x69C];
    unsigned long m_B10;
    char pad_B14[0x4];
    unsigned long m_B18;
};
struct XItemHandler_Player {
    void TakeDamage(unsigned long, float, signed char);
};
long XItemHandler_Hero::DoFloorDamage(void) {
    if (m_470 != 17 && m_3E4 != 0) {
        if ((m_3E4->m_14 == 0 || (m_0->m_150->m_6 & 1) == 0) || (m_B18 & 1) == 0) {
            if (m_3E4->m_1C == 0) {
                goto L8;
            }
            ((XItemHandler_Player *)this)->TakeDamage(m_3E4->m_1C, 1.0f, 0);
            if ((long)m_B10 > 0) {
                goto L8;
            }
        }
        SetupDieing(GetDeathAnim(), 0);
        return 1;
    }
L8:;
    return 0;
}
