// @match SetPostReactionCallbackFunc__15XReactionSystemPFP5XItemP9XReaction_v
// 0x8015E190, 16 bytes: XReactionSystem::SetPostReactionCallbackFunc(void (*)(XItem *, XReaction *))
struct XItem;
struct XReaction;
struct XReactionSystem;
struct XReactionSystem {
    void SetPostReactionCallbackFunc(void (*)(XItem *, XReaction *));
    char pad_0[0x10];
    unsigned long m_10;
};
void XReactionSystem::SetPostReactionCallbackFunc(void (*a1)(XItem *, XReaction *)) {
    if (a1 == 0) {
        return;
    }
    m_10 = (long)a1;
}
