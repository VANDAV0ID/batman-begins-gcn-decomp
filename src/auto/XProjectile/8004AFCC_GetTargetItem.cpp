// @match GetTargetItem__11XProjectile
// 0x8004AFCC, 36 bytes: XProjectile::GetTargetItem(void)
struct XItemHandler_Enemy;
struct XProjectile;
struct XItemHandler_Enemy {
    static void GetTargetItem(long);
};
struct XProjectile {
    void GetTargetItem(void);
    char pad_0[0x464];
    unsigned long m_464;
};
void XProjectile::GetTargetItem(void) {
    XItemHandler_Enemy::GetTargetItem(m_464);
}
