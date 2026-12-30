// @match InitialiseControls__14XCtrlIntroText
// 0x8006BB3C, 212 bytes: XCtrlIntroText::InitialiseControls(void)
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct XCtrlBase;
struct XCtrlIntroText;
struct XCtrlTextBox;
struct XTextBox;
struct S_l8 {
    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    char pad_4[0x4];
};
struct S_v1 {
    char pad_0[0x14];
    unsigned long m_14;
};
struct S_v2 {
    char pad_0[0x14];
    unsigned long m_14;
};
struct S_v3 {
    char pad_0[0x14];
    unsigned long m_14;
};
struct S_v4 {
    char pad_0[0x18];
    unsigned long m_18;
    unsigned long m_1C;
};
struct S_v5 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XCtrlBase {
    void ClearCtrlFlag(long);
};
struct XCtrlIntroText {
    void InitialiseControls(void);
};
struct XCtrlTextBox {
    long TextBox(void);
};
struct XTextBox {
    void SetTextAlignment(short, short);
};
void XCtrlIntroText::InitialiseControls(void) {
    S_l8 l8;
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    ((XTextBox *)((XCtrlTextBox *)this)->TextBox())->SetTextAlignment(2, 5);
    v1 = (S_v1 *)((XCtrlTextBox *)this)->TextBox();
    v1->m_14 &= -2;
    v2 = (S_v2 *)((XCtrlTextBox *)this)->TextBox();
    v2->m_14 &= -3;
    v3 = (S_v3 *)((XCtrlTextBox *)this)->TextBox();
    v3->m_14 |= 4;
    v4 = (S_v4 *)((XCtrlTextBox *)this)->TextBox();
    v4->m_18 = 0x7000002;
    v4->m_1C = 0x1080005;
    v5 = (S_v5 *)((XCtrlTextBox *)this)->TextBox();
    l8.m_0 = -128;
    l8.m_1 = -128;
    l8.m_2 = -128;
    l8.m_3 = -128;
    v5->m_20 = *(unsigned long *)((char *)&l8 + 0);
    ((XCtrlBase *)this)->ClearCtrlFlag(5);
}
