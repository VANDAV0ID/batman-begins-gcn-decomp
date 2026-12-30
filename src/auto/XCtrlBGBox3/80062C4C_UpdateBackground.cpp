// @match UpdateBackground__11XCtrlBGBox3
// 0x80062C4C, 292 bytes: XCtrlBGBox3::UpdateBackground(void)
struct S_v1;
struct S_v2;
struct S_v5;
struct XCtrlBGBox3;
struct XCtrlBase;
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v5 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XCtrlBGBox3 {
    void UpdateBackground(void);
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0x114];
    unsigned long m_128;
    char pad_12C[0x4];
    unsigned long m_130;
    char pad_134[0x124];
    unsigned char m_258;
};
struct XCtrlBase {
    void SetCtrlPos(long, long, signed char);
    void SetCtrlSize(long, long);
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
    void SetCtrlRect(long, long, long, long);
};
void XCtrlBGBox3::UpdateBackground(void) {
    S_v1 *v1;
    S_v2 *v2;
    XCtrlBase *v3;
    long v4;
    S_v5 *v5;
    XCtrlBase *v6;
    XCtrlBase *v7;
    XCtrlBase *v8;
    if (m_258 == 0) {
        return;
    }
    v1 = (S_v1 *)((char *)this + 128);
    v2 = (S_v2 *)((char *)this + 448);
    v3 = (XCtrlBase *)((char *)this + 120);
    v4 = m_10 - v1->m_8 - v2->m_8;
    v3->SetCtrlPos(0, 0, 1);
    v5 = (S_v5 *)((char *)this + 24);
    v6 = (XCtrlBase *)((char *)this + 440);
    v3->SetCtrlSize(v1->m_8, v5->m_C);
    if (v4 <= 0) {
        v7 = (XCtrlBase *)((char *)this + 280);
        v7->SetCtrlFlag(0);
        v7->SetCtrlSize(m_128, v5->m_C);
        v6->SetCtrlPos(v1->m_8, 0, 1);
        v6->SetCtrlSize(v2->m_8, v5->m_C);
        return;
    }
    v8 = (XCtrlBase *)((char *)this + 280);
    v8->ClearCtrlFlag(0);
    v8->SetCtrlRect(v1->m_8, 0, v4, v5->m_C);
    v6->SetCtrlPos(m_130 + m_128, 0, 1);
    v6->SetCtrlSize(v2->m_8, v5->m_C);
}
