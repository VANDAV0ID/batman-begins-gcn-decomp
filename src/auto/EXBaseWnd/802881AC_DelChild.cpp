// @match DelChild__9EXBaseWndP5EXWnd
// 0x802881AC, 128 bytes: EXBaseWnd::DelChild(EXWnd *)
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
    void DelChild(EXWnd *);
};
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXWnd_base {
    char pad_0[0x168];
    virtual void vf_008(long);
};
struct EXWnd : EXWnd_base {
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v2 {
    char pad_0[0x24];
    unsigned long m_24;
};
void EXBaseWnd::DelChild(EXWnd *a1) {
    S_v1 *v1;
    S_v2 *v2;
    ((EXDList *)((char *)this + 12))->Remove((EXDListItem *)a1);
    v1 = (S_v1 *)EXBaseDisplay::m_pDisplay;
    if ((long)v1->m_20 == (long)a1) {
        v1->m_20 = 0;
    }
    v2 = (S_v2 *)EXBaseDisplay::m_pDisplay;
    if ((long)v2->m_24 == (long)a1) {
        v2->m_24 = 0;
    }
    if (a1 == 0) {
        return;
    }
    a1->vf_008(3);
}
