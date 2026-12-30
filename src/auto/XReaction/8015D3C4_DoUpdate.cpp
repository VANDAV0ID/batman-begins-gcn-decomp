// @match DoUpdate__9XReaction
// 0x8015D3C4, 48 bytes: XReaction::DoUpdate(void)
struct XReaction;
struct XReaction {
    void DoUpdate(void);
    char pad_0[0x30];
    unsigned long m_30;
};
void XReaction::DoUpdate(void) {
    if (m_30 == 0) {
        return;
    }
    ((void (*)(void))m_30)();
}
