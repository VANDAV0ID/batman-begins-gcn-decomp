// @match DoEvent_KillPlayer__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x80174F00, 168 bytes: XItemHandler_BaseScript::DoEvent_KillPlayer(GEOSCRIPT_EVENT *)
struct GEOSCRIPT_EVENT;
struct S_gpPlayerItem;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v6;
struct XItemHandler_BaseScript;
struct XItemHandler_Hero;
struct S_gpPlayerItem {
    char pad_0[0x14C];
    unsigned long m_14C;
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
struct S_v6 {
    char pad_0[0x8A4];
    unsigned char m_8A4;
};
struct XItemHandler_BaseScript {
    long DoEvent_KillPlayer(GEOSCRIPT_EVENT *);
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
    void SetupDie(void);
};
extern "C" S_gpPlayerItem *gpPlayerItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
long XItemHandler_BaseScript::DoEvent_KillPlayer(GEOSCRIPT_EVENT *a1) {
    S_v1 *v1;
    unsigned long v5;
    S_v6 *v6;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1) {
        v5 = (long)KindPtr_14C<char, S_v2>(v1, (char *)XItemHandler_Hero::classXItemHandler_Hero);
        if (v5) {
            v6 = (S_v6 *)gpPlayerItem->m_14C;
            v6->m_8A4 = 0;
            ((XItemHandler_Hero *)v6)->SetupDie();
        }
    }
    return 0;
}
