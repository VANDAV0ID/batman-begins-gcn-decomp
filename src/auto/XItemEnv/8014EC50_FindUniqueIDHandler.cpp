// @match FindUniqueIDHandler__8XItemEnvUl
// 0x8014EC50, 168 bytes: XItemEnv::FindUniqueIDHandler(unsigned long)
struct EXItemHandler;
struct S_XItemEnv_90;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemEnv;
struct EXItemHandler {
    static char classEXItemHandler[];
};
struct S_XItemEnv_90 {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x144];
    unsigned long m_14C;
    char pad_150[0x18];
    unsigned long m_168;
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
struct XItemEnv {
    unsigned long FindUniqueIDHandler(unsigned long);
    char pad_0[0x90];
    S_XItemEnv_90 *m_90;
};
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
unsigned long XItemEnv::FindUniqueIDHandler(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_90->m_0;
    while (v1) {
        if (v1->m_168 == a1) {
            return (long)KindPtr_14C<char, S_v2>(v1, (char *)EXItemHandler::classEXItemHandler);
        }
        v1 = (S_v1 *)v1->m_4;
    }
    return 0;
}
