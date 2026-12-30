// @match RemoveAllCutsceneItems__8XItemEnv
// 0x8014ED7C, 208 bytes: XItemEnv::RemoveAllCutsceneItems(void)
struct EXItem;
struct EXItemEnv;
struct S_XItemEnv_90;
struct S_v1;
struct S_v2;
struct S_v4;
struct XItemEnv;
struct XItemHandler_CutScene;
struct EXItemEnv {
    void RemoveItem(EXItem *);
};
struct S_XItemEnv_90 {
    unsigned long m_0;
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x10];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
    char pad_1C[0x130];
    unsigned long m_14C;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct XItemEnv {
    void RemoveAllCutsceneItems(void);
    char pad_0[0x90];
    S_XItemEnv_90 *m_90;
};
struct XItemHandler_CutScene {
    static char classXItemHandler_CutScene[];
};
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
void XItemEnv::RemoveAllCutsceneItems(void) {
    S_v1 *v1;
    unsigned long v3;
    unsigned long v6;
    v1 = (S_v1 *)m_90->m_0;
    while (v1) {
        v3 = v1->m_4;
        v6 = (long)KindPtr_14C<char, S_v2>(v1, (char *)XItemHandler_CutScene::classXItemHandler_CutScene);
        if (v6) {
            ((EXItemEnv *)this)->RemoveItem((EXItem *)v1);
            delete v1;
        }
        v1 = (S_v1 *)v3;
    }
}
