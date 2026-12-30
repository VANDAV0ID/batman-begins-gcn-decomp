// @match __16XReactionManager
// 0x8015D56C, 120 bytes: XReactionManager::XReactionManager(void)
struct XReaction;
struct XReactionItemIDMap;
struct XReactionManager;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XReaction, XReaction &> {
    void Init(int, int);
    void SetSize(int, int);
    void AllocMem(int);
};
template <> struct EXDataArray<XReactionItemIDMap, XReactionItemIDMap &> {
    void Init(int, int);
};
struct XReactionManager {
    XReactionManager(void);
};
XReactionManager::XReactionManager(void) {
    ((EXDataArray<XReactionItemIDMap, XReactionItemIDMap &> *)this)->Init(0, -1);
    ((EXDataArray<XReaction, XReaction &> *)((char *)this + 16))->Init(0, -1);
    ((EXDataArray<XReactionItemIDMap, XReactionItemIDMap &> *)this)->Init(0, 8);
    ((EXDataArray<XReaction, XReaction &> *)((char *)this + 16))->SetSize(0, 32);
    ((EXDataArray<XReaction, XReaction &> *)((char *)this + 16))->AllocMem(64);
}
