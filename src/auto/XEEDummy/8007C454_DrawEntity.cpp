// @match DrawEntity__8XEEDummyP5EXWnd
// 0x8007C454, 116 bytes: XEEDummy::DrawEntity(EXWnd *)
struct EXWnd;
struct S_v1;
struct S_v2;
struct XEEDummy;
struct S_v1_base {
    char pad_0[0x10];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(char *, char *);
};
struct S_v1 : S_v1_base {
};
struct S_v2_base {
    char pad_0[0x10];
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
    virtual void vf_030(char *, char *);
};
struct S_v2 : S_v2_base {
};
struct XEEDummy {
    void DrawEntity(EXWnd *);
    char pad_0[0x2C];
    unsigned long m_2C;
    unsigned long m_30;
};
void XEEDummy::DrawEntity(EXWnd *a1) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_2C;
    if (v1) {
        v1->vf_02C((char *)this, (char *)a1);
    }
    v2 = (S_v2 *)m_30;
    if (v2 == 0) {
        return;
    }
    v2->vf_030((char *)this, (char *)a1);
}
