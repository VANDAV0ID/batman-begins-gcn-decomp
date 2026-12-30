// @match _._15XReactionSystem
// 0x8015E118, 100 bytes: XReactionSystem::~XReactionSystem(void)
struct XReaction;
struct XReactionManager;
struct XReactionSystem;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XReaction, XReaction &> {
    void Empty(signed char);
    char pad_0[0xC];
    unsigned long m_C;
};
struct XReactionManager {
    void DeRegisterSystem(unsigned long);
    long m_0[4];
};
struct XReactionSystem {
    ~XReactionSystem(void);
    char pad_0[0x4];
    unsigned long m_4;
};
extern "C" XReactionManager gReactionManager;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XReactionSystem::~XReactionSystem(void) {
    EXDataArray<XReaction, XReaction &> *v1;
    v1 = (EXDataArray<XReaction, XReaction &> *)((char *)this + 20);
    gReactionManager.DeRegisterSystem(m_4);
    v1->Empty(1);
    EXFree((void *)v1->m_C);
}
