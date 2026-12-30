// @match GetRuntimeClass__C18XItemHandler_Enemy
// 0x80053284, 12 bytes: XItemHandler_Enemy::GetRuntimeClass(void) const
struct XItemHandler_Enemy;
struct XItemHandler_Enemy {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Enemy[];
};
char *XItemHandler_Enemy::GetRuntimeClass(void) const {
    return XItemHandler_Enemy::classXItemHandler_Enemy;
}
