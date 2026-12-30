// @match SetRect__8XPosCtrlllll
// 0x8007F880, 24 bytes: XPosCtrl::SetRect(long, long, long, long)
struct S_v1;
struct XPosCtrl;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct XPosCtrl {
    void SetRect(long, long, long, long);
    char pad_0[0x10];
    unsigned long m_10;
};
void XPosCtrl::SetRect(long a1, long a2, long a3, long a4) {
    S_v1 *v1;
    m_10 = a1;
    v1 = (S_v1 *)((char *)this + 16);
    v1->m_4 = a2;
    v1->m_8 = a3;
    v1->m_C = a4;
}
