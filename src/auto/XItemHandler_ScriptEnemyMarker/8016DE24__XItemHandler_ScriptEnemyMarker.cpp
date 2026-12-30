// @match _._30XItemHandler_ScriptEnemyMarker
// 0x8016DE24, 164 bytes: XItemHandler_ScriptEnemyMarker::~XItemHandler_ScriptEnemyMarker(void)
struct S_gpPlayerItem;
struct S_gpPlayerItem_14C;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler_Hero;
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptEnemyMarker;
struct S_gpPlayerItem {
    char pad_0[0x14C];
    S_gpPlayerItem_14C *m_14C;
};
struct S_gpPlayerItem_14C {
    char pad_0[0x117C];
    unsigned long m_117C;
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
struct XItemHandler_ScriptBase {
    ~XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptEnemyMarker : XItemHandler_ScriptBase {
    ~XItemHandler_ScriptEnemyMarker(void);
    virtual void vf_00C(void);
};
extern "C" S_gpPlayerItem *gpPlayerItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
XItemHandler_ScriptEnemyMarker::~XItemHandler_ScriptEnemyMarker(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1) {
        v2 = (S_v2 *)v1->m_14C;
        if (IsKind(v2, (char *)XItemHandler_Hero::classXItemHandler_Hero)) {
            gpPlayerItem->m_14C->m_117C = 0;
        }
    }
}
