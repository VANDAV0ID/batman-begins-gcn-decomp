// @match SetAtGrow__t7EXArray2ZP15XDynamicCmdBaseZP15XDynamicCmdBaseiP15XDynamicCmdBase
// 0x8030EC34, 84 bytes: EXArray<XDynamicCmdBase *, XDynamicCmdBase *>::SetAtGrow(int, XDynamicCmdBase *)
struct XDynamicCmdBase;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XDynamicCmdBase *, XDynamicCmdBase *> {
    void SetAtGrow(int, XDynamicCmdBase *);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXArray<XDynamicCmdBase *, XDynamicCmdBase *>::SetAtGrow(int a1, XDynamicCmdBase *a2) {
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    ((unsigned long *)m_C)[a1] = (long)a2;
}
