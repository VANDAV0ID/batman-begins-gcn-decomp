// @match SetTargetItem__11XProjectileP5XItem
// 0x8004AFA0, 44 bytes: XProjectile::SetTargetItem(XItem *)
struct XItem;
struct XItemHandler_Enemy;
struct XProjectile;
struct XItemHandler_Enemy {
    static void SetTargetItem(XItem *, long &);
};
struct XProjectile {
    void SetTargetItem(XItem *);
};
void XProjectile::SetTargetItem(XItem *a1) {
    XItemHandler_Enemy::SetTargetItem(a1, *(long *)((char *)this + 1124));
}
