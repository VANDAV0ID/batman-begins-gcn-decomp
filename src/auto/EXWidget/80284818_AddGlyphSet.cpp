// @match AddGlyphSet__8EXWidgetUlP12EXWIDGETINFOSc
// 0x80284818, 156 bytes: EXWidget::AddGlyphSet(unsigned long, EXWIDGETINFO *, signed char)
struct EXWIDGETINFO;
struct EXWidget;
struct S_at1;
struct S_g_3AE80C;
template <class T0, class T1> struct EXArray;
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXArray<EXWIDGETINFO *, EXWIDGETINFO *&> {
    void Add(EXWIDGETINFO *&);
};
struct EXWidget {
    static long AddGlyphSet(unsigned long, EXWIDGETINFO *, signed char);
};
struct S_at1 {
    char pad_0[0x18];
    unsigned long m_18;
};
struct S_g_3AE80C {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" S_g_3AE80C lbl_803AE80C;
long EXWidget::AddGlyphSet(unsigned long a1, EXWIDGETINFO *a2, signed char a3) {
    EXWIDGETINFO * l8;
    long v1;
    unsigned long v3;
    v1 = 0;
    l8 = a2;
    while (v1 < (long)lbl_803AE80C.m_8) {
        v3 = lbl_803AE80C.m_C;
        if (At((S_at1 * *)v3, v1)->m_18 == a1) {
            if (a3 == 0) {
                return 0;
            }
            At((unsigned long *)v3, v1) = (long)l8;
            return 1;
        }
        v1 = v1 + 1;
    }
    ((EXArray<EXWIDGETINFO *, EXWIDGETINFO *&> *)(char *)&lbl_803AE80C)->Add(l8);
    return 1;
}
