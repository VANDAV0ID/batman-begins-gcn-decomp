// @match SetObjectCount__17XCtrlItemSelectorl
// 0x8006F128, 140 bytes: XCtrlItemSelector::SetObjectCount(long)
struct S_ret_80240FA8;
struct S_v2;
struct XCtrlItemSelector;
struct XCtrlObjectStats;
struct XCtrlItemSelector {
    long SetObjectCount(long);
    void DestroyObjects(void);
    char pad_0[0x6C0];
    S_v2 *m_6C0;
    void *m_6C4;
    unsigned long m_6C8;
};
struct XCtrlObjectStats {
    XCtrlObjectStats(void);
};
void *_EXAlloc(unsigned int, unsigned long);
extern "C" void *__16XCtrlObjectStats(void *);
long XCtrlItemSelector::SetObjectCount(long a1) {
    long v1;
    S_v2 *v2;
    S_v2 *v3;
    v1 = a1;
    DestroyObjects();
    v2 = (S_v2 *)((char *)_EXAlloc(a1 * 708 + 8, 0) + 8);
    *(unsigned long *)((char *)v2 + -8) = a1;
    v3 = v2;
    while (v1--) {
        __16XCtrlObjectStats(v3);
        v3 = (S_v2 *)((char *)v3 + 708);
    }
    m_6C0 = v2;
    m_6C4 = _EXAlloc(a1 << 2, 0);
    m_6C8 = a1;
    return 1;
}
