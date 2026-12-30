// @match SetTriStripZMode__9EXBaseWndScSc
// 0x80288F50, 44 bytes: EXBaseWnd::SetTriStripZMode(signed char, signed char)
struct EXBaseWnd;
struct EXBaseWnd_base {
    char pad_0[0x168];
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
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void SetTriFanZMode(signed char, signed char);
};
struct EXBaseWnd : EXBaseWnd_base {
    void SetTriStripZMode(signed char, signed char);
};
void EXBaseWnd::SetTriStripZMode(signed char a1, signed char a2) {
    SetTriFanZMode(a1, a2);
}
