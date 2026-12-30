// @match DelSection__11EXDebugTreeUl
// 0x801CD618, 64 bytes: EXDebugTree::DelSection(unsigned long)
struct EXDebugTree;
struct EXDebugTreeSection;
struct EXDebugTree {
    void DelSection(unsigned long);
    void DelSection(EXDebugTreeSection *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXDebugTree::DelSection(unsigned long a1) {
    if (a1 == 0) {
        return;
    }
    if (a1 >= m_8) {
        return;
    }
    DelSection((EXDebugTreeSection *)(m_C + a1 * 48));
}
