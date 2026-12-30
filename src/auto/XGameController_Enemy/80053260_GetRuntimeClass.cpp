// @match GetRuntimeClass__C21XGameController_Enemy
// 0x80053260, 12 bytes: XGameController_Enemy::GetRuntimeClass(void) const
struct XGameController_Enemy;
struct XGameController_Enemy {
    char *GetRuntimeClass(void) const;
    static char classXGameController_Enemy[];
};
char *XGameController_Enemy::GetRuntimeClass(void) const {
    return XGameController_Enemy::classXGameController_Enemy;
}
