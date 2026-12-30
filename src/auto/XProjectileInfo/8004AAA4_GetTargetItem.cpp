// @match GetTargetItem__15XProjectileInfo
// 0x8004AAA4, 36 bytes: XProjectileInfo::GetTargetItem(void)
struct XItemHandler_Enemy;
struct XProjectileInfo;
struct XItemHandler_Enemy {
    static void GetTargetItem(long);
};
struct XProjectileInfo {
    void GetTargetItem(void);
    char pad_0[0xC];
    unsigned long m_C;
};
void XProjectileInfo::GetTargetItem(void) {
    XItemHandler_Enemy::GetTargetItem(m_C);
}
