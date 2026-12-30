// @match PostHitzoneInteraction__15XDynamicCmdList
// 0x800A8978, 92 bytes: XDynamicCmdList::PostHitzoneInteraction(void)
struct XDynamicCmdBase;
struct XDynamicCmdList;
struct XDynamicCmdBase {
    void BaseHitzoneInteraction(void);
};
struct XDynamicCmdList {
    void PostHitzoneInteraction(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void XDynamicCmdList::PostHitzoneInteraction(void) {
    long v1;
    long v2;
    unsigned long v3;
    XDynamicCmdBase *v4;
    v1 = 0;
    if (v1 >= (long)m_8) {
        return;
    }
    v2 = 0;
    do {
        v3 = m_C;
        v1 = v1 + 1;
        v4 = (XDynamicCmdBase *)*(unsigned long *)(v3 + v2);
        v2 = v2 + 4;
        v4->BaseHitzoneInteraction();
    } while (v1 < (long)m_8);
}
