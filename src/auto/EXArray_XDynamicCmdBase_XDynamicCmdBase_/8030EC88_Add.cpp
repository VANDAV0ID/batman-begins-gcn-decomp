// @match Add__t7EXArray2ZP15XDynamicCmdBaseZP15XDynamicCmdBaseP15XDynamicCmdBase
// 0x8030EC88, 56 bytes: EXArray<XDynamicCmdBase *, XDynamicCmdBase *>::Add(XDynamicCmdBase *)
struct XDynamicCmdBase;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XDynamicCmdBase *, XDynamicCmdBase *> {
    unsigned long Add(XDynamicCmdBase *);
    void SetAtGrow(int, XDynamicCmdBase *);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<XDynamicCmdBase *, XDynamicCmdBase *>::Add(XDynamicCmdBase *a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
