// @match GetCurrentHighlightHealth__C18XHighlightTriggers
// 0x801A0418, 172 bytes: XHighlightTriggers::GetCurrentHighlightHealth(void) const
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v6;
struct XHighlightTriggers;
struct XItemHandler_Enemy;
struct S_v1 {
    char pad_0[0x104];
    unsigned long m_104;
};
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
struct S_v6 {
    char pad_0[0x448];
    signed char m_448;
};
struct XHighlightTriggers {
    signed char GetCurrentHighlightHealth(void) const;
    char pad_0[0x8];
    unsigned long m_8;
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
signed char XHighlightTriggers::GetCurrentHighlightHealth(void) const {
    S_v1 *v1;
    S_v2 *v2;
    S_v6 *v6;
    v1 = (S_v1 *)m_8;
    if (v1) {
        v2 = (S_v2 *)v1->m_104;
        if (v2) {
            v6 = KindPtr_14C<S_v6, S_v3>(v2, (char *)XItemHandler_Enemy::classXItemHandler_Enemy);
            if (v6) {
                return v6->m_448;
            }
        }
    }
    return -1;
}
