// @match RefreshControlSize__11XCtrlTarget
// 0x80072198, 172 bytes: XCtrlTarget::RefreshControlSize(void)
struct S_v1;
struct S_v3;
struct S_v4;
struct XCtrlBase;
struct XCtrlTarget;
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v4 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XCtrlBase {
    void SetCtrlSize(long, long);
    void SetCtrlPos(long, long, signed char);
};
struct XCtrlTarget {
    void RefreshControlSize(void);
    char pad_0[0x1B8];
    unsigned long m_1B8;
};
void XCtrlTarget::RefreshControlSize(void) {
    S_v1 *v1;
    XCtrlBase *v2;
    S_v3 *v3;
    S_v4 *v4;
    long v5;
    long v6;
    v1 = (S_v1 *)((char *)this + 272);
    v2 = (XCtrlBase *)((char *)this + 264);
    v3 = (S_v3 *)((char *)this + 8);
    ((XCtrlBase *)this)->SetCtrlSize(v1->m_8, v1->m_C);
    v2->SetCtrlPos(0, 0, 1);
    v4 = (S_v4 *)((char *)this + 112);
    v5 = v3->m_8 - v4->m_8;
    ((XCtrlBase *)((char *)this + 104))->SetCtrlPos(v5 / 2, -v4->m_C, 1);
    v6 = v3->m_8 - m_1B8;
    ((XCtrlBase *)((char *)this + 424))->SetCtrlPos(v6 / 2, v3->m_C, 1);
}
