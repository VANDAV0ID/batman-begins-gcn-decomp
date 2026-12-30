// @match AllocMem__t11EXDataArray2Z9XReactionZR9XReactioni
// 0x80312604, 48 bytes: EXDataArray<XReaction, XReaction &>::AllocMem(int)
struct XReaction;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XReaction, XReaction &> {
    void AllocMem(int);
    void GrowArray(int);
    unsigned long m_0;
};
void EXDataArray<XReaction, XReaction &>::AllocMem(int a1) {
    unsigned long v1;
    v1 = m_0;
    if (a1 <= (long)v1) {
        return;
    }
    GrowArray(a1 - v1);
}
