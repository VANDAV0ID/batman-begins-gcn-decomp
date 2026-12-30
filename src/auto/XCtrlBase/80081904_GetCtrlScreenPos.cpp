// @match GetCtrlScreenPos__9XCtrlBasePlT1
// 0x80081904, 128 bytes: XCtrlBase::GetCtrlScreenPos(long *, long *)
struct S_v1;
struct XCtrlBase;
struct S_v1_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(char *, char *);
};
struct S_v1 : S_v1_base {
};
struct XCtrlBase {
    void GetCtrlScreenPos(long *, long *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x44];
    unsigned long m_54;
};
void XCtrlBase::GetCtrlScreenPos(long *a1, long *a2) {
    long l8;
    long l12;
    S_v1 *v1;
    l8 = 0;
    l12 = 0;
    v1 = (S_v1 *)m_54;
    if (v1) {
        v1->vf_018((char *)&l8, (char *)&l12);
    }
    *(unsigned long *)(char *)a1 = m_8 + l8;
    *(unsigned long *)(char *)a2 = m_C + l12;
}
