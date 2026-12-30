// @match GetNumTalkAnimations__18XItemHandler_Enemy
// 0x80026458, 8 bytes: XItemHandler_Enemy::GetNumTalkAnimations(void)
struct XItemHandler_Enemy;
struct XItemHandler_Enemy {
    unsigned char GetNumTalkAnimations(void);
    char pad_0[0x504];
    unsigned char m_504;
};
unsigned char XItemHandler_Enemy::GetNumTalkAnimations(void) {
    return m_504;
}
