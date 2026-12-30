// @match AttackBlocked__19XItemHandler_BulletP12XItemHandlerUc
// 0x8016B470, 8 bytes: XItemHandler_Bullet::AttackBlocked(XItemHandler *, unsigned char)
struct XItemHandler;
struct XItemHandler_Bullet;
struct XItemHandler_Bullet {
    long AttackBlocked(XItemHandler *, unsigned char);
};
long XItemHandler_Bullet::AttackBlocked(XItemHandler *a1, unsigned char a2) {
    return 0;
}
