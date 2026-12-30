// @match CreateObject__19XItemHandler_Player
// 0x800C8450, 44 bytes: XItemHandler_Player::CreateObject(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    static XItemHandler_Player *CreateObject(void);
    XItemHandler_Player(void);
    long m_0[718];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Player *XItemHandler_Player::CreateObject(void) {
    return new XItemHandler_Player;
}
