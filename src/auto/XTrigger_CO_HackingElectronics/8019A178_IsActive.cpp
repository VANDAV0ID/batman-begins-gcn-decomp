// @match IsActive__30XTrigger_CO_HackingElectronics
// 0x8019A178, 184 bytes: XTrigger_CO_HackingElectronics::IsActive(void)
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct S_v6;
struct XItemHandler_Hero;
struct XTrigger_CO_HackingElectronics;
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
struct S_v5 {
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x618];
    unsigned long m_A8C;
};
struct S_v6 {
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
};
struct XTrigger_CO_HackingElectronics {
    static S_v6 *IsActive(void);
};
extern "C" unsigned long gpPlayerItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
S_v6 *XTrigger_CO_HackingElectronics::IsActive(void) {
    S_v1 *v1;
    S_v5 *v5;
    S_v6 *v6;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1) {
        v5 = KindPtr_14C<S_v5, S_v2>(v1, (char *)XItemHandler_Hero::classXItemHandler_Hero);
        if (v5 != 0 && v5->m_470 == 279) {
            v6 = (S_v6 *)v5->m_A8C;
            if (v6->m_5C == 0x1F00004F) {
                return v6;
            }
        }
    }
    return 0;
}
