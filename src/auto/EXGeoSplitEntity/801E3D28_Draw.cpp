// @match Draw__16EXGeoSplitEntityP9EXGDiDataUl
// 0x801E3D28, 296 bytes: EXGeoSplitEntity::Draw(EXGDiData *, unsigned long)
struct EXBaseDisplay;
struct EXDisplay;
struct EXGDiData;
struct EXGeoSplitEntity;
struct EXGeoTreeEntity_Node;
struct EXMaths;
struct S_v10;
struct S_v12;
struct EXMaths {
    struct mat_44;
    struct mat_44;
};
struct EXBaseDisplay {
    static char ms_mtxArray[];
};
struct EXDisplay {
    static long CullBox(float *, EXMaths::mat_44 &);
};
struct EXGeoSplitEntity {
    void Draw(EXGDiData *, unsigned long);
    void TreeDraw(EXGeoTreeEntity_Node *, EXGDiData *, signed char, unsigned long);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4C];
    unsigned long m_54;
    unsigned long m_58;
    unsigned long m_5C[1];
};
struct S_v10 {
    unsigned long m_0;
};
struct S_v12_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(long, long);
};
struct S_v12 : S_v12_base {
    char pad_4[0x4E];
    unsigned short m_52;
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
struct RelPtr { unsigned long o; char *Get() { return o ? (char *)this + o : 0; } operator char *() { return Get(); } };
void EXGeoSplitEntity::Draw(EXGDiData *a1, unsigned long a2) {
    unsigned long v1;
    unsigned long v2;
    long v5;
    signed char v7;
    EXGeoTreeEntity_Node *v8;
    long v9;
    S_v12 *v12;
    if ((((a2 ^ 1) & 1) != 0 && (m_4 & 32) == 0) && EXDisplay::CullBox((float *)((char *)this + 16), *(EXMaths::mat_44 *)(EXBaseDisplay::ms_mtxArray + 640)) == 0) {
        return;
    }
    v1 = m_54;
    v2 = v1;
    if (v1) {
        v5 = (long)((char *)*(RelPtr *)((char *)this + 88));
        if (v5) {
            v7 = 1;
            if ((m_4 & 32)) {
                v7 = -1;
            }
            v8 = (EXGeoTreeEntity_Node *)RelGet((char *)this + 88);
            TreeDraw(v8, a1, v7, a2);
            return;
        }
    }
    v9 = 0;
    while ((unsigned long)v9 < m_54) {
        v12 = (S_v12 *)RelGet((char *)(S_v10 *)&m_5C[v9]);
        v12->vf_014((long)((char *)a1 + v12->m_52 * 28), a2);
        v9 = v9 + 1;
    }
}
