// @match SameLevelTeleport__21XTrigger_TR_LoadLevel
// 0x80186B8C, 184 bytes: XTrigger_TR_LoadLevel::SameLevelTeleport(void)
struct S_gpPlayerItem;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger;
struct XTrigger_PL;
struct XTrigger_TR_LoadLevel;
struct S_gpPlayerItem {
    char pad_0[0x14C];
    XItemHandler_Player *m_14C;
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
    void DeleteGrapple(void);
};
struct XItemHandler_Player {
    void SetupTeleportOut(XTrigger *, signed char);
};
struct XTrigger_PL {
    static long FindEntranceTrig(signed char, long);
};
struct XTrigger_TR_LoadLevel {
    void SameLevelTeleport(void);
    char pad_0[0x84];
    unsigned long m_84;
};
extern "C" S_gpPlayerItem *gpPlayerItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
void XTrigger_TR_LoadLevel::SameLevelTeleport(void) {
    S_v1 *v1;
    XItemHandler_Hero *v5;
    XTrigger *v6;
    v1 = (S_v1 *)gpPlayerItem;
    v5 = KindPtr_14C<XItemHandler_Hero, S_v2>(v1, (char *)XItemHandler_Hero::classXItemHandler_Hero);
    if (v5) {
        v5->DeleteGrapple();
    }
    v6 = (XTrigger *)XTrigger_PL::FindEntranceTrig(-1, m_84);
    if (v6 == 0) {
        return;
    }
    gpPlayerItem->m_14C->SetupTeleportOut(v6, 1);
}
