// @match Reset__16XReactionManager
// 0x8015D5E4, 92 bytes: XReactionManager::Reset(void)
struct XReaction;
struct XReactionManager;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XReaction, XReaction &> {
    void Empty(signed char);
    void SetSize(int, int);
    void AllocMem(int);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XReactionManager {
    void Reset(void);
};
void XReactionManager::Reset(void) {
    EXDataArray<XReaction, XReaction &> *v1;
    v1 = (EXDataArray<XReaction, XReaction &> *)((char *)this + 16);
    if (v1->m_8) {
        v1->Empty(1);
    }
    v1->SetSize(0, 32);
    v1->AllocMem(64);
}
