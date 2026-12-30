// @match IterativeGroupCheck__16EX6DContactGroupP16EX6DContactGroup
// 0x802563A4, 172 bytes: EX6DContactGroup::IterativeGroupCheck(EX6DContactGroup *)
struct EX6DContactGroup;
struct S_o0_20;
struct S_v5;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EX6DContactGroup {
    long IterativeGroupCheck(EX6DContactGroup *);
    void MergeGroup(EX6DContactGroup *);
    char pad_0[0x38];
    unsigned char m_38;
};
struct S_o0_20 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v5 {
    char pad_0[0x38];
    unsigned char m_38;
};
long EX6DContactGroup::IterativeGroupCheck(EX6DContactGroup *a1) {
    long v1;
    unsigned long v2;
    S_v5 *v5;
    long v6;
    v1 = 0;
    v2 = Obj((S_o0_20 *)((char *)this + 32))->m_8;
    v6 = 0;
    while (v6 < (long)v2) {
        v5 = (S_v5 *)At(Obj((S_o0_20 *)((char *)this + 32))->m_C, v6);
        if (v5->m_38 != 0 && ((char *)v5 == (char *)a1 || ((EX6DContactGroup *)v5)->IterativeGroupCheck(a1) != 0)) {
            v1 = 1;
        }
        v6 = v6 + 1;
    }
    if (v1 != 0 && m_38 != 0) {
        a1->MergeGroup(this);
    }
    return v1;
}
