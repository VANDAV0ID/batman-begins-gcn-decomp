// @match PostOnComeToRest__15XDynamicCmdList
// 0x800A886C, 92 bytes: XDynamicCmdList::PostOnComeToRest(void)
struct XDynamicCmdBase;
struct XDynamicCmdList;
struct XDynamicCmdBase {
    void BaseOnComeToRest(void);
};
struct XDynamicCmdList {
    void PostOnComeToRest(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void XDynamicCmdList::PostOnComeToRest(void) {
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
        v4->BaseOnComeToRest();
    } while (v1 < (long)m_8);
}
