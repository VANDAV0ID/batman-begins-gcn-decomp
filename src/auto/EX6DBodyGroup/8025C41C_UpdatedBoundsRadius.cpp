// @match UpdatedBoundsRadius__13EX6DBodyGroupR8EXVectorT1
// 0x8025C41C, 172 bytes: EX6DBodyGroup::UpdatedBoundsRadius(EXVector &, EXVector &)
struct EX6DBodyGroup;
struct EX6DCollisionBody;
struct EXVector;
struct S_o0_60;
struct S_v4;
struct S_v5;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EX6DBodyGroup {
    float UpdatedBoundsRadius(EXVector &, EXVector &);
};
struct EX6DCollisionBody {
    void CheckBounds(EXVector &, float &, EXVector &);
};
struct S_o0_60 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v4_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual long vf_070(void);
};
struct S_v4 : S_v4_base {
};
struct S_v5_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual long vf_070(void);
};
struct S_v5 : S_v5_base {
};
float EX6DBodyGroup::UpdatedBoundsRadius(EXVector &a1, EXVector &a2) {
    float l8;
    unsigned long v1;
    S_v4 *v4;
    S_v5 *v5;
    long v6;
    v1 = Obj((S_o0_60 *)((char *)this + 96))->m_8;
    l8 = 0.0f;
    v6 = 0;
    while (v6 < (long)v1) {
        v4 = (S_v4 *)At(Obj((S_o0_60 *)((char *)this + 96))->m_C, v6);
        if (v4->vf_070()) {
            v5 = (S_v5 *)At(Obj((S_o0_60 *)((char *)this + 96))->m_C, v6);
            ((EX6DCollisionBody *)v5->vf_070())->CheckBounds(a1, l8, a2);
        }
        v6 = v6 + 1;
    }
    return l8;
}
