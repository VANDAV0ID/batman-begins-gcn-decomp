// @match EndDraw__11XPIPGameWnd
// 0x80087F18, 116 bytes: XPIPGameWnd::EndDraw(void)
struct EXWnd;
struct S_lbl_80391A50;
struct S_v1;
struct S_v2;
struct XPIPGameWnd;
struct EXWnd {
    void EndDraw(void);
};
struct S_lbl_80391A50 {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    short m_C;
    char pad_E[0x146];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x64];
    unsigned long m_64;
};
struct XPIPGameWnd {
    void EndDraw(void);
};
extern "C" S_lbl_80391A50 *lbl_80391A50[];
void XPIPGameWnd::EndDraw(void) {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    ((EXWnd *)this)->EndDraw();
    v1 = (S_v1 *)lbl_80391A50[0]->m_0;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = (S_v2 *)v1->m_154;
        if (v2) {
            v3 = 1;
            if ((v2->m_64 & 2048) == 0) {
                v3 = 0;
            }
            if (v3) {
                v1->m_C &= -2;
            }
        }
        v1 = (S_v1 *)v1->m_4;
    } while (v1);
}
