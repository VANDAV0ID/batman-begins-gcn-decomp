// @match GetRuntimeClass__C19XItemHandler_Bullet
// 0x8016C83C, 12 bytes: XItemHandler_Bullet::GetRuntimeClass(void) const
struct XItemHandler_Bullet;
struct XItemHandler_Bullet {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Bullet[];
};
char *XItemHandler_Bullet::GetRuntimeClass(void) const {
    return XItemHandler_Bullet::classXItemHandler_Bullet;
}
