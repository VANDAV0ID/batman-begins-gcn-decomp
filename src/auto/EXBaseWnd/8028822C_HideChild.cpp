// @match HideChild__9EXBaseWndP5EXWnd
// 0x8028822C, 96 bytes: EXBaseWnd::HideChild(EXWnd *)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXDList;
struct EXDListItem;
struct EXWnd;
struct S_v1;
struct S_v2;
struct EXBaseDisplay {
    static unsigned long m_pDisplay;
};
struct EXBaseWnd {
    void HideChild(EXWnd *);
};
struct EXDList {
    void Remove(EXDListItem *);
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v2 {
    char pad_0[0x24];
    unsigned long m_24;
};
void EXBaseWnd::HideChild(EXWnd *a1) {
    S_v1 *v1;
    S_v2 *v2;
    ((EXDList *)((char *)this + 12))->Remove((EXDListItem *)a1);
    v1 = (S_v1 *)EXBaseDisplay::m_pDisplay;
    if ((long)v1->m_20 == (long)a1) {
        v1->m_20 = 0;
    }
    v2 = (S_v2 *)EXBaseDisplay::m_pDisplay;
    if ((long)v2->m_24 != (long)a1) {
        return;
    }
    v2->m_24 = 0;
}
