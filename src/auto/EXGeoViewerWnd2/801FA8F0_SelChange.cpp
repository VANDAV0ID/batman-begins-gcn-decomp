// @match SelChange__15EXGeoViewerWnd2ScScScSc
// 0x801FA8F0, 276 bytes: EXGeoViewerWnd2::SelChange(signed char, signed char, signed char, signed char)
struct EXBaseDisplay;
struct EXGeoViewerWnd2;
struct EXMemHeap;
struct S_v6;
struct S_v7;
struct EXBaseDisplay {
    static unsigned long m_pDisplay;
};
struct EXGeoViewerWnd2 {
    void SelChange(signed char, signed char, signed char, signed char);
    void UpdateViewTypeMenu(void);
    void SetVisible(void);
    void GetCurSel(void);
    void ReCreateObject(void);
    void ResetCamera(void);
};
struct EXMemHeap {
    static void UpdateAllHeaps(unsigned long, long);
};
struct S_v6_base {
    char pad_0[0x5C];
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
};
struct S_v6 : S_v6_base {
};
struct S_v7_base {
    char pad_0[0x5C];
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
};
struct S_v7 : S_v7_base {
};
void EXGeoViewerWnd2::SelChange(signed char a1, signed char a2, signed char a3, signed char a4) {
    long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    S_v6 *v6;
    S_v7 *v7;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (a1) {
        v4 = 1;
        v3 = 1;
        v2 = 1;
        v1 = 1;
    }
    if (a4) {
        v4 = 1;
        v3 = 1;
        v1 = 1;
        v5 = 1;
    }
    if (a2) {
        v4 = 1;
        v3 = 1;
        v1 = 1;
    }
    if (a3) {
        v3 = 1;
        v1 = 1;
    }
    if (v5) {
        v6 = (S_v6 *)EXBaseDisplay::m_pDisplay;
        v6->vf_044();
        v7 = (S_v7 *)EXBaseDisplay::m_pDisplay;
        v7->vf_040();
        EXMemHeap::UpdateAllHeaps(0, 1);
        UpdateViewTypeMenu();
    }
    if (v2) {
        SetVisible();
    }
    if (v1) {
        GetCurSel();
    }
    if (v3) {
        ReCreateObject();
    }
    if (v4 == 0) {
        return;
    }
    ResetCamera();
}
