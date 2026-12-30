// @match SetCharacterBackground__8XTextBoxP5XIcon
// 0x80056C08, 208 bytes: XTextBox::SetCharacterBackground(XIcon *)
struct S_copy48;
struct S_l8;
struct S_v1;
struct XIcon;
struct XTextBox;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct S_copy48 {
    long m_0[12];
};
struct S_l8 {
    S_l8(void) {}
    S_l8(const S_l8 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    unsigned long m_0;
    long m_4;
};
struct S_v1_base {
    char pad_0[0x2C];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XIcon {
    XIcon(void);
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct XTextBox {
    void SetCharacterBackground(XIcon *);
    char pad_0[0x40];
    XIcon *m_40;
};
void XTextBox::SetCharacterBackground(XIcon *a1) {
    S_l8 l8;
    S_v1 *v1;
    XIcon *v2;
    v1 = (S_v1 *)m_40;
    if (v1) {
        v1->vf_008(3);
        m_40 = 0;
    }
    if (a1 == 0) {
        return;
    }
    v2 = new XIcon;
    m_40 = v2;
    l8.m_0 = v2->m_2C;
    *(S_copy48 *)v2 = *(S_copy48 *)a1;
    m_40->m_2C = l8.m_0;
}
