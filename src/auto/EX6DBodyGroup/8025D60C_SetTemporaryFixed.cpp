// @match SetTemporaryFixed__13EX6DBodyGroupScl
// 0x8025D60C, 116 bytes: EX6DBodyGroup::SetTemporaryFixed(signed char, long)
struct EX6DBodyGroup;
struct S_o0_60;
struct S_v4;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EX6DBodyGroup {
    void SetTemporaryFixed(signed char, long);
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
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(long, long);
};
struct S_v4 : S_v4_base {
};
void EX6DBodyGroup::SetTemporaryFixed(signed char a1, long a2) {
    unsigned long v1;
    S_v4 *v4;
    long v5;
    v1 = Obj((S_o0_60 *)((char *)this + 96))->m_8;
    v5 = 0;
    while (v5 < (long)v1) {
        v4 = (S_v4 *)At(Obj((S_o0_60 *)((char *)this + 96))->m_C, v5);
        v4->vf_080(a1, a2);
        v5 = v5 + 1;
    }
}
