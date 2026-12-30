// @match __15XReactionSystemP5XItem
// 0x8015E08C, 140 bytes: XReactionSystem::XReactionSystem(XItem *)
struct XItem;
struct XReaction;
struct XReactionManager;
struct XReactionSystem;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XReaction, XReaction &> {
    void Init(int, int);
    void SetSize(int, int);
};
struct XReactionManager {
    long RegisterSystem(XItem *);
    long m_0[4];
};
struct XReactionSystem {
    XReactionSystem(XItem *);
    void SetProcessReactionFunc(void (*)(XItem *, XReaction *, void *), void *);
    unsigned char m_0;
    char pad_1[0x3];
    unsigned long m_4;
    char pad_8[0x8];
    unsigned long m_10;
};
extern "C" XReactionManager gReactionManager;
void XReactionSystem_ProcessReaction(XItem *, XReaction *, void *);
XReactionSystem::XReactionSystem(XItem *a1) {
    ((EXDataArray<XReaction, XReaction &> *)((char *)this + 20))->Init(0, -1);
    m_0 = 0;
    m_4 = gReactionManager.RegisterSystem(a1);
    ((EXDataArray<XReaction, XReaction &> *)((char *)this + 20))->SetSize(0, 6);
    SetProcessReactionFunc((void (*)(XItem *, XReaction *, void *))(char *)XReactionSystem_ProcessReaction, 0);
    m_10 = 0;
}
