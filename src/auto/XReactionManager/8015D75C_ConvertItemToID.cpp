// @match ConvertItemToID__16XReactionManagerP5XItem
// 0x8015D75C, 68 bytes: XReactionManager::ConvertItemToID(XItem *)
struct S_v2;
struct XItem;
struct XReactionManager;
struct S_v2 {
    unsigned long m_0;
    unsigned long m_4;
};
struct XReactionManager {
    unsigned long ConvertItemToID(XItem *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
unsigned long XReactionManager::ConvertItemToID(XItem *a1) {
    long v1;
    S_v2 *v2;
    v1 = 0;
    if (v1 < (long)m_8) {
        v2 = (S_v2 *)m_C;
        while (v1 < (long)m_8) {
            if ((long)v2->m_4 == (long)a1) {
                return v2->m_0;
            }
            v1 = v1 + 1;
            v2 = (S_v2 *)((char *)v2 + 8);
        }
    }
    return 0;
}
