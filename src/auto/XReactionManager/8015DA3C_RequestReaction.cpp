// @match RequestReaction__16XReactionManagerUlP5XItem
// 0x8015DA3C, 136 bytes: XReactionManager::RequestReaction(unsigned long, XItem *)
struct S_v1;
struct XItem;
struct XReaction;
struct XReactionManager;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XReaction, XReaction &> {
    long Add(XReaction &, int);
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XReaction {
    XReaction(void);
    ~XReaction(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned char m_8;
    char pad_9[0xB];
    unsigned long m_14;
    char pad_18[0x80];
};
struct XReactionManager {
    long RequestReaction(unsigned long, XItem *);
    long ConvertItemToID(XItem *);
};
long XReactionManager::RequestReaction(unsigned long a1, XItem *a2) {
    S_v1 *v1;
    long v2;
    XReaction l8;
    v1 = (S_v1 *)((char *)this + 16);
    l8.m_0 = ConvertItemToID(a2);
    l8.m_14 = a1;
    l8.m_8 |= 4;
    v2 = v1->m_C + ((EXDataArray<XReaction, XReaction &> *)v1)->Add(l8, 1) * 152;
    return v2;
}
