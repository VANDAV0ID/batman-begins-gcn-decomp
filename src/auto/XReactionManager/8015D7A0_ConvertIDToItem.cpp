// @match ConvertIDToItem__16XReactionManagerUl
// 0x8015D7A0, 68 bytes: XReactionManager::ConvertIDToItem(unsigned long)
struct S_v2;
struct XReactionManager;
struct S_v2 {
    unsigned long m_0;
    unsigned long m_4;
};
struct XReactionManager {
    unsigned long ConvertIDToItem(unsigned long);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
unsigned long XReactionManager::ConvertIDToItem(unsigned long a1) {
    long v1;
    S_v2 *v2;
    v1 = 0;
    if (v1 < (long)m_8) {
        v2 = (S_v2 *)m_C;
        while (v1 < (long)m_8) {
            if (v2->m_0 == a1) {
                return v2->m_4;
            }
            v1 = v1 + 1;
            v2 = (S_v2 *)((char *)v2 + 8);
        }
    }
    return 0;
}
