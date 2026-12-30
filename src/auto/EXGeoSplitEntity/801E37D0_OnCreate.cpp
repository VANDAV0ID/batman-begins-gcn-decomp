// @match OnCreate__16EXGeoSplitEntityP11EXGeoHeaderP17EXGeoObjectHeader
// 0x801E37D0, 236 bytes: EXGeoSplitEntity::OnCreate(EXGeoHeader *, EXGeoObjectHeader *)
struct EXGeoBaseEntity;
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct EXGeoSplitEntity;
struct EXGeoTreeEntity_Node;
struct S_v7;
struct S_v9;
struct S_v9_0;
struct _EXGeoCommonObjectDef;
struct EXGeoBaseEntity {
    void OnCreate(EXGeoHeader *, EXGeoObjectHeader *);
};
struct EXGeoSplitEntity {
    void OnCreate(EXGeoHeader *, EXGeoObjectHeader *);
    void OnCreateNodes(EXGeoTreeEntity_Node *, EXGeoHeader *, EXGeoObjectHeader *);
    char pad_0[0x54];
    unsigned long m_54;
    unsigned long m_58;
    unsigned long m_5C[1];
};
struct S_v7 {
    unsigned long m_0;
};
struct S_v9_base {
    virtual void vf_008(void);
    virtual void vf_00C(char *, char *);
};
struct S_v9 : S_v9_base {
};
struct S_v9_0 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct _EXGeoCommonObjectDef {
    static void Create(void *, unsigned long);
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
struct RelPtr { unsigned long o; char *Get() { return o ? (char *)this + o : 0; } operator char *() { return Get(); } };
void EXGeoSplitEntity::OnCreate(EXGeoHeader *a1, EXGeoObjectHeader *a2) {
    long v3;
    EXGeoTreeEntity_Node *v5;
    long v6;
    S_v9 *v9;
    ((EXGeoBaseEntity *)this)->OnCreate(a1, a2);
    if (m_54) {
        v3 = (long)((char *)*(RelPtr *)((char *)this + 88));
        if (v3) {
            v5 = (EXGeoTreeEntity_Node *)RelGet((char *)this + 88);
            OnCreateNodes(v5, a1, a2);
            return;
        }
    }
    v6 = 0;
    while ((unsigned long)v6 < m_54) {
        v9 = (S_v9 *)RelGet((char *)(S_v7 *)&m_5C[v6]);
        _EXGeoCommonObjectDef::Create((void *)v9, (unsigned long)*(S_v9_0 * *)(char *)v9);
        v9->vf_00C((char *)a1, (char *)a2);
        v6 = v6 + 1;
    }
}
