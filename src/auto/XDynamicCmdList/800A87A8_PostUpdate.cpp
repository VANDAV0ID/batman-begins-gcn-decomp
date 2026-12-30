// @match PostUpdate__15XDynamicCmdList
// 0x800A87A8, 96 bytes: XDynamicCmdList::PostUpdate(void)
struct XDynamicCmdBase;
struct XDynamicCmdList;
struct XDynamicCmdBase {
    void BaseUpdate(void);
};
struct XDynamicCmdList {
    void PostUpdate(void);
    void ProcessToBeDeleted(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void XDynamicCmdList::PostUpdate(void) {
    long v1;
    long v2;
    unsigned long v3;
    XDynamicCmdBase *v4;
    v1 = 0;
    ProcessToBeDeleted();
    if (v1 >= (long)m_8) {
        return;
    }
    v2 = 0;
    do {
        v3 = m_C;
        v1 = v1 + 1;
        v4 = (XDynamicCmdBase *)*(unsigned long *)(v3 + v2);
        v2 = v2 + 4;
        v4->BaseUpdate();
    } while (v1 < (long)m_8);
}
