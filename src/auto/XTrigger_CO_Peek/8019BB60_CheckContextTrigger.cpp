// @match CheckContextTrigger__16XTrigger_CO_Peek
// 0x8019BB60, 196 bytes: XTrigger_CO_Peek::CheckContextTrigger(void)
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct XItemHandler_Player;
struct XTrigger_CO;
struct XTrigger_CO_Peek;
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
    char pad_0[0x4C8];
    float m_4C8;
};
struct XItemHandler_Player {
    static char classXItemHandler_Player[];
};
struct XTrigger_CO {
    long CheckContextTrigger(void);
};
struct XTrigger_CO_Peek {
    long CheckContextTrigger(void);
};
extern "C" unsigned long gpPlayerItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
long XTrigger_CO_Peek::CheckContextTrigger(void) {
    S_v1 *v1;
    S_v5 *v5;
    signed char v6;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1) {
        v5 = KindPtr_14C<S_v5, S_v2>(v1, (char *)XItemHandler_Player::classXItemHandler_Player);
        if (v5) {
            v6 = v5->m_4C8 > 0.0f;
            if (v6) {
                return ((XTrigger_CO *)this)->CheckContextTrigger();
            }
        }
    }
    return 0;
}
