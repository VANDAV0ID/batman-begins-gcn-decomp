// @match SetProcessReactionFunc__15XReactionSystemPFP5XItemP9XReactionPv_vPv
// 0x8015E17C, 20 bytes: XReactionSystem::SetProcessReactionFunc(void (*)(XItem *, XReaction *, void *), void *)
struct XItem;
struct XReaction;
struct XReactionSystem;
struct XReactionSystem {
    void SetProcessReactionFunc(void (*)(XItem *, XReaction *, void *), void *);
    char pad_0[0x8];
    void *m_8;
    unsigned long m_C;
};
void XReactionSystem::SetProcessReactionFunc(void (*a1)(XItem *, XReaction *, void *), void *a2) {
    if (a1 == 0) {
        return;
    }
    m_C = (long)a1;
    m_8 = a2;
}
