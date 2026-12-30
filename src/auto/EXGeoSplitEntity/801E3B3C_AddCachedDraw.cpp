// @match AddCachedDraw__16EXGeoSplitEntityP9EXGDiDataUl
// 0x801E3B3C, 248 bytes: EXGeoSplitEntity::AddCachedDraw(EXGDiData *, unsigned long)
struct EXGDiData;
struct EXGeoSplitEntity;
struct EXGeoTreeEntity_Node;
struct S_v10;
struct S_v8;
struct EXGeoSplitEntity {
    void AddCachedDraw(EXGDiData *, unsigned long);
    void TreeDraw(EXGeoTreeEntity_Node *, EXGDiData *, signed char, unsigned long);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4C];
    unsigned long m_54;
    unsigned long m_58;
    unsigned long m_5C[1];
};
struct S_v10_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(long, long);
};
struct S_v10 : S_v10_base {
    char pad_4[0x4E];
    unsigned short m_52;
};
struct S_v8 {
    unsigned long m_0;
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
struct RelPtr { unsigned long o; char *Get() { return o ? (char *)this + o : 0; } operator char *() { return Get(); } };
void EXGeoSplitEntity::AddCachedDraw(EXGDiData *a1, unsigned long a2) {
    long v3;
    signed char v5;
    EXGeoTreeEntity_Node *v6;
    long v7;
    S_v10 *v10;
    if (m_54) {
        v3 = (long)((char *)*(RelPtr *)((char *)this + 88));
        if (v3) {
            v5 = 1;
            if ((m_4 & 32)) {
                v5 = -1;
            }
            v6 = (EXGeoTreeEntity_Node *)RelGet((char *)this + 88);
            TreeDraw(v6, a1, v5, a2);
            return;
        }
    }
    v7 = 0;
    while ((unsigned long)v7 < m_54) {
        v10 = (S_v10 *)RelGet((char *)(S_v8 *)&m_5C[v7]);
        v10->vf_024((long)((char *)a1 + v10->m_52 * 28), a2);
        v7 = v7 + 1;
    }
}
