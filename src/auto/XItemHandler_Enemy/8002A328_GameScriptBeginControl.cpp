// @match GameScriptBeginControl__18XItemHandler_Enemy
// 0x8002A328, 112 bytes: XItemHandler_Enemy::GameScriptBeginControl(void)
struct S_v1;
struct S_v2;
struct XItemHandler_Enemy;
struct XState;
struct S_v1 {
    char pad_0[0x10C];
    unsigned long m_10C;
};
struct S_v2 {
    short m_0;
    short m_2;
};
struct XItemHandler_Enemy {
    void GameScriptBeginControl(void);
    char pad_0[0x3E0];
    unsigned long m_3E0;
    char pad_3E4[0xF4];
    unsigned char m_4D8;
    char pad_4D9[0x5];
    unsigned short m_4DE;
    char pad_4E0[0x26];
    short m_506;
};
struct XState {
    void operator=(XState &);
};
void XItemHandler_Enemy::GameScriptBeginControl(void) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned short v3;
    unsigned short v4;
    v1 = (S_v1 *)m_3E0;
    v2 = (S_v2 *)v1->m_10C;
    m_4D8 = 1;
    if (v2 == 0) {
        return;
    }
    v3 = v2->m_0;
    if (v3 == 4) {
        return;
    }
    v4 = m_4DE;
    m_506 = v4;
    ((XState *)((char *)this + 1288))->operator=(*(XState *)v2);
    v2->m_0 = 4;
    v2->m_2 = 0;
}
