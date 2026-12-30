// @match StartWindows__17EXBaseResourceWnd
// 0x802E0AE0, 128 bytes: EXBaseResourceWnd::StartWindows(void)
struct EXBaseDisplay;
struct EXBaseResourceWnd;
struct EXDListItem;
struct EXInfoTree;
struct EXWnd;
struct S_EXBaseDisplay__m_pDisplay;
struct S_o0_1F0;
template <class T> inline T *Obj(T *p) { return p; }
struct EXBaseDisplay {
    static S_EXBaseDisplay__m_pDisplay *m_pDisplay;
};
struct EXBaseResourceWnd {
    void StartWindows(void);
    void BuildWindowList(EXDListItem *, signed char);
    void UpdateWindowInfo(EXWnd *, EXInfoTree *) const;
    char pad_0[0x1B8];
    unsigned long m_1B8;
};
struct S_EXBaseDisplay__m_pDisplay {
    char pad_0[0x18];
    EXDListItem *m_18;
};
struct S_o0_1F0 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXBaseResourceWnd::StartWindows(void) {
    long v1;
    EXInfoTree *v2;
    long v3;
    v1 = 0;
    BuildWindowList(EXBaseDisplay::m_pDisplay->m_18, 1);
    v2 = (EXInfoTree *)m_1B8;
    if (v1 >= (long)Obj((S_o0_1F0 *)((char *)this + 496))->m_8) {
        return;
    }
    v3 = 0;
    do {
        UpdateWindowInfo((EXWnd *)*(unsigned long *)(Obj((S_o0_1F0 *)((char *)this + 496))->m_C + v3), v2);
        v1 = v1 + 1;
        v3 = v3 + 4;
    } while (v1 < (long)Obj((S_o0_1F0 *)((char *)this + 496))->m_8);
}
