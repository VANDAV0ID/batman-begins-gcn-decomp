// @match GetGlyph__8EXWidgetUlP8EXWidget
// 0x8028477C, 156 bytes: EXWidget::GetGlyph(unsigned long, EXWidget *)
struct EXWidget;
struct S_g_3AE80C;
struct S_v3;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXWidget {
    static S_v3 *GetGlyph(unsigned long, EXWidget *);
};
struct S_g_3AE80C {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v3 {
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
};
extern "C" unsigned long lbl_803FB774;
extern "C" void fn_80284728(void);
extern "C" S_g_3AE80C lbl_803AE80C;
extern "C" void fn_8027EC00(long);
S_v3 *EXWidget::GetGlyph(unsigned long a1, EXWidget *a2) {
    long v1;
    S_v3 *v3;
    if (lbl_803FB774 == 0) {
        lbl_803FB774 = 1;
        fn_80284728();
    }
    v1 = 0;
    while (v1 < (long)lbl_803AE80C.m_8) {
        v3 = (S_v3 *)At(lbl_803AE80C.m_C, v1);
        if (v3->m_18 == a1) {
            fn_8027EC00(v3->m_14);
            return v3;
        }
        v1 = v1 + 1;
    }
    return 0;
}
