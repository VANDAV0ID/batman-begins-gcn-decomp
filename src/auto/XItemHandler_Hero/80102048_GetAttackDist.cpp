// @match GetAttackDist__17XItemHandler_Hero
// 0x80102048, 60 bytes: XItemHandler_Hero::GetAttackDist(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    long GetAttackDist(void);
    char pad_0[0x128C];
    float m_128C;
};
long XItemHandler_Hero::GetAttackDist(void) {
    float v1;
    v1 = m_128C;
    if (v1 == 0.0f) {
        return 0;
    }
    if (v1 <= 0.43478262f) {
        return 1;
    }
    return 2;
}
