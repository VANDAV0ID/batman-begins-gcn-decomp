// @match NewGameReset__19XItemHandler_Player
// 0x800C8F70, 168 bytes: XItemHandler_Player::NewGameReset(void)
struct S_gpHeroItem;
struct S_gpHeroItem_14C;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_gpHeroItem {
    char pad_0[0x14C];
    S_gpHeroItem_14C *m_14C;
};
struct S_gpHeroItem_14C {
    char pad_0[0x4E4];
    float m_4E4;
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
};
struct S_v3 {
    unsigned long m_0;
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
};
struct XItemHandler_Player {
    static void NewGameReset(void);
    static void RestartLevelReset(void);
};
extern "C" S_gpHeroItem *gpHeroItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
void XItemHandler_Player::NewGameReset(void) {
    S_v1 *v1;
    unsigned long v5;
    XItemHandler_Player::RestartLevelReset();
    v1 = (S_v1 *)gpHeroItem;
    if (v1 == 0) {
        return;
    }
    v5 = (long)KindPtr_14C<char, S_v2>(v1, (char *)XItemHandler_Hero::classXItemHandler_Hero);
    if (v5 == 0) {
        return;
    }
    gpHeroItem->m_14C->m_4E4 = 0.0f;
}
