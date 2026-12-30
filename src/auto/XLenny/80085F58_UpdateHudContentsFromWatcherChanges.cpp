// @match UpdateHudContentsFromWatcherChanges__6XLenny
// 0x80085F58, 160 bytes: XLenny::UpdateHudContentsFromWatcherChanges(void)
struct Inventory;
struct S_at1;
struct S_v1;
struct S_v2;
struct S_v4;
struct XHUD;
struct XItemHandler_Hero;
struct XLenny;
struct S_at1 {
    char pad_0[0x80];
    unsigned long m_80;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
    char pad_8[0xB08];
    unsigned long m_B10;
    unsigned long m_B14;
};
struct S_v4 {
    unsigned long m_0;
};
struct XHUD {
    static void Health_UpdateContents(long, long, signed char);
    static void Ability_UpdateContents(Inventory *);
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
};
struct XLenny {
    void UpdateHudContentsFromWatcherChanges(void);
};
extern "C" unsigned long gpPlayerItem;
void XLenny::UpdateHudContentsFromWatcherChanges(void) {
    S_v1 *v1;
    S_v2 *v2;
    char *v3;
    S_v4 *v4;
    long v5;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_14C;
    v3 = XItemHandler_Hero::classXItemHandler_Hero;
    v4 = (S_v4 *)v2->vf_008();
    do {
        if ((char *)v4 == (char *)v3) {
            v5 = 1;
            goto L6;
        }
        v4 = (S_v4 *)v4->m_0;
    } while (v4);
    v5 = 0;
L6:;
    if (v5) {
        XHUD::Health_UpdateContents(v2->m_B10, v2->m_B14, 0);
    }
    XHUD::Ability_UpdateContents((Inventory *)((long (*)(char *))(*(S_at1 * *)((char *)v2 + 4))->m_80)((char *)v2));
}
