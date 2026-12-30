// @match SetTargetID__9XReactionP5XItem
// 0x8015D360, 76 bytes: XReaction::SetTargetID(XItem *)
struct XItem;
struct XReaction;
struct XReactionManager;
struct XReaction {
    long SetTargetID(XItem *);
    char pad_0[0x4];
    unsigned long m_4;
};
struct XReactionManager {
    long ConvertItemToID(XItem *);
};
extern "C" char gReactionManager[];
long XReaction::SetTargetID(XItem *a1) {
    long v1;
    long v2;
    v1 = ((XReactionManager *)gReactionManager)->ConvertItemToID(a1);
    v2 = 1;
    m_4 = v1;
    if (v1 == 0) {
        v2 = 0;
    }
    return v2;
}
