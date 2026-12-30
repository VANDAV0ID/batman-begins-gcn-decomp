// @match PostReaction__5XItemP9XReaction
// 0x8014F414, 44 bytes: XItem::PostReaction(XReaction *)
struct XItem;
struct XReaction;
struct XReactionManager;
struct XItem {
    signed char PostReaction(XReaction *);
};
struct XReactionManager {
    long PostReaction(XReaction *);
};
extern "C" char gReactionManager[];
signed char XItem::PostReaction(XReaction *a1) {
    return (signed char)((XReactionManager *)gReactionManager)->PostReaction(a1);
}
