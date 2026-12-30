// @match ApplicableLineBreaks__15XHudTextDisplayUs
// 0x8009E954, 136 bytes: XHudTextDisplay::ApplicableLineBreaks(unsigned short)
struct EXWString;
struct S_o0_14;
struct S_v3;
struct XHudTextDisplay;
template <class T> inline T *Obj(T *p) { return p; }
struct EXWString {
    long Length(void) const;
};
struct S_o0_14 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    unsigned long m_0;
};
struct XHudTextDisplay {
    unsigned long ApplicableLineBreaks(unsigned short);
    char pad_0[0x1C];
    unsigned long m_1C;
};
unsigned long XHudTextDisplay::ApplicableLineBreaks(unsigned short a1) {
    long v1;
    unsigned long v2;
    S_v3 *v3;
    unsigned long v4;
    if (a1 < ((EXWString *)((char *)this + 12))->Length()) {
        goto L3;
    }
    return m_1C;
    do {
        return v1 + 1;
L3:;
        v1 = 0;
        v2 = Obj((S_o0_14 *)((char *)this + 20))->m_8;
        if (v1 >= (long)v2) {
            goto L7;
        }
        v3 = (S_v3 *)Obj((S_o0_14 *)((char *)this + 20))->m_C;
L5:;
        v4 = v3->m_0;
        v3 = (S_v3 *)((char *)v3 + 8);
    } while ((long)v4 >= a1);
    v1 = v1 + 1;
    if (v1 < (long)v2) {
        goto L5;
    }
L7:;
    return Obj((S_o0_14 *)((char *)this + 20))->m_8;
}
