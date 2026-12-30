// @match HandleMessages__17XTrigger_CO_CraneUl
// 0x8019BCA8, 228 bytes: XTrigger_CO_Crane::HandleMessages(unsigned long)
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct XItemHandler_Hero;
struct XTrigger_CO;
struct XTrigger_CO_Crane;
struct S_v2 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v3_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct S_v5 {
    char pad_0[0x418];
    XTrigger_CO_Crane *m_418;
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
    long DoContext_CO_Crane(unsigned long);
};
struct XTrigger_CO {
    long HandleMessages(unsigned long);
};
struct XTrigger_CO_Crane {
    void HandleMessages(unsigned long);
    void KillCraneSounds(void);
    char pad_0[0xA8];
    unsigned long m_A8;
};
extern "C" unsigned long gpHeroItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
void XTrigger_CO_Crane::HandleMessages(unsigned long a1) {
    S_v2 *v2;
    S_v5 *v5;
    if (a1 == 0x41080011) {
        KillCraneSounds();
        m_A8 = 0;
    } else {
        if ((unsigned short)a1 == 162) {
            v2 = (S_v2 *)gpHeroItem;
            if (v2) {
                v5 = KindPtr_14C<S_v5, S_v3>(v2, (char *)XItemHandler_Hero::classXItemHandler_Hero);
                if (v5) {
                    v5->m_418 = this;
                    ((XItemHandler_Hero *)v5)->DoContext_CO_Crane(0x4650004F);
                }
            }
        }
    }
    ((XTrigger_CO *)this)->HandleMessages(a1);
}
