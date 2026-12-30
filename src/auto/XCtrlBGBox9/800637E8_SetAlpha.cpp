// @match SetAlpha__11XCtrlBGBox9Uc
// 0x800637E8, 40 bytes: XCtrlBGBox9::SetAlpha(unsigned char)
struct S_v1;
struct XCtrlBGBox9;
struct S_v1 {
    char pad_0[0x73];
    unsigned char m_73;
};
struct XCtrlBGBox9 {
    void SetAlpha(unsigned char);
    char pad_0[0x78];
    unsigned char m_78;
};
void XCtrlBGBox9::SetAlpha(unsigned char a1) {
    S_v1 *v1;
    unsigned long v2;
    if (m_78 == 0) {
        return;
    }
    v1 = (S_v1 *)((char *)this + 124);
    v2 = 9;
    do {
        v1->m_73 = a1;
        v1 = (S_v1 *)((char *)v1 + 160);
    } while (--v2);
}
