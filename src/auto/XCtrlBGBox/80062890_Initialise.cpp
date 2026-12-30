// @match Initialise__10XCtrlBGBox
// 0x80062890, 32 bytes: XCtrlBGBox::Initialise(void)
struct S_v1;
struct XCtrlBGBox;
struct S_v1 {
    unsigned long m_0;
};
struct XCtrlBGBox {
    void Initialise(void);
};
void XCtrlBGBox::Initialise(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)((char *)this + 116);
    v2 = 4;
    do {
        v1->m_0 = 0;
        v1 = (S_v1 *)((char *)v1 + -4);
    } while (--v2);
}
