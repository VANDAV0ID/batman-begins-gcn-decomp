// @match Initialise__11XCtrlAction
// 0x8006CE64, 48 bytes: XCtrlAction::Initialise(void)
struct S_v3;
struct XCtrlAction;
struct S_v3 {
    unsigned char m_0;
};
struct XCtrlAction {
    void Initialise(void);
    char pad_0[0x1400];
    unsigned long m_1400;
    char pad_1404[0x144];
    float m_1548;
};
void XCtrlAction::Initialise(void) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    v2 = 0;
    m_1400 = v1;
    v3 = (S_v3 *)((char *)this + 5444);
    do {
        v3->m_0 = v2;
        v1 = v1 + -1;
        v3 = (S_v3 *)((char *)v3 + -1);
    } while (v1 >= 0);
    m_1548 = 0.5f;
}
