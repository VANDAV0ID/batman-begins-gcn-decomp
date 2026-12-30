// @match DeleteEnemyMarker__17XItemHandler_Hero
// 0x800DEB70, 40 bytes: XItemHandler_Hero::DeleteEnemyMarker(void)
struct S_v1;
struct XItemHandler_Hero;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_Hero {
    void DeleteEnemyMarker(void);
    char pad_0[0x117C];
    unsigned long m_117C;
    char pad_1180[0x9F0];
    unsigned long m_1B70;
};
void XItemHandler_Hero::DeleteEnemyMarker(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_117C;
    if (v1 == 0) {
        return;
    }
    v1->m_C |= 16;
    m_117C = 0;
    m_1B70 = 0;
}
