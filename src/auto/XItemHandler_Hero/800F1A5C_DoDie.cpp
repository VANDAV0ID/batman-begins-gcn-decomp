// @match DoDie__17XItemHandler_Hero
// 0x800F1A5C, 124 bytes: XItemHandler_Hero::DoDie(void)
struct S_v3;
struct S_v4;
struct XApp;
struct XItemHandler_Hero;
struct S_v3 {
    char pad_0[0x82];
    unsigned char m_82;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
};
struct XApp {
    void CreateDeathScreenMenu(void);
    long m_0[4];
};
struct XItemHandler_Hero {
    void DoDie(void);
    unsigned long m_0;
    char pad_4[0x240];
    float m_244;
    char pad_248[0x1948];
    float m_1B90;
};
extern "C" XApp theApp;
void XItemHandler_Hero::DoDie(void) {
    float v1;
    float v2;
    S_v3 *v3;
    S_v4 *v4;
    theApp.CreateDeathScreenMenu();
    v1 = m_244;
    if (v1 != -3.4028235e+38f) {
        m_1B90 = v1;
    }
    v2 = m_1B90;
    if (v2 == -3.4028235e+38f) {
        return;
    }
    v3 = (S_v3 *)m_0;
    v4 = (S_v4 *)((char *)v3 + 208);
    if (!(v4->m_4 <= v2)) {
        return;
    }
    v4->m_4 = v2;
    v3->m_82 = 0;
}
