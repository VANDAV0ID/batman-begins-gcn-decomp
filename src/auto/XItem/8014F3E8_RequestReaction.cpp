// @match RequestReaction__5XItemUl
// 0x8014F3E8, 44 bytes: XItem::RequestReaction(unsigned long)
struct XItem;
struct XReactionManager;
struct XItem {
    void RequestReaction(unsigned long);
};
struct XReactionManager {
    void RequestReaction(unsigned long, XItem *);
};
extern "C" char gReactionManager[];
void XItem::RequestReaction(unsigned long a1) {
    ((XReactionManager *)gReactionManager)->RequestReaction(a1, this);
}
