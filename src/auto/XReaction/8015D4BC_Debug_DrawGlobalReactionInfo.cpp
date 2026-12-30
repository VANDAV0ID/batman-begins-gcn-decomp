// @match Debug_DrawGlobalReactionInfo__9XReaction
// 0x8015D4BC, 176 bytes: XReaction::Debug_DrawGlobalReactionInfo(void)
struct EXBaseWnd;
struct EXVector;
struct EXW;
struct S_l24;
struct S_l28;
struct S_v1;
struct XReaction;
struct ex;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXW {
    enum TextAlign { TextAlign_0 };
};
struct ex {
    struct RGBA;
    struct RGBA {
        RGBA(unsigned long v0) { m_0 = v0; }
        unsigned long m_0;
    };
};
struct EXBaseWnd {
    void Debug_Text3D(ex::RGBA, EXVector &, EXW::TextAlign, char *, ...);
};
struct S_l24 {
    unsigned long m_0;
};
struct S_l28 {
    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XReaction {
    void Debug_DrawGlobalReactionInfo(void);
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x8];
    float m_20;
};
extern "C" EXBaseWnd *gpGameWnd;
void XReaction::Debug_DrawGlobalReactionInfo(void) {
    EXVector l8;
    S_l28 l28;
    l28.m_0 = -128;
    l28.m_2 = -1;
    l28.m_1 = -128;
    l28.m_3 = -1;
    if ((m_14 & 0xFFFF0000) != 0x60030000) {
        return;
    }
    l8 = *(EXVector *)((char *)this + 32);
    l8.m_4 += 0.1f;
    gpGameWnd->Debug_Text3D(ex::RGBA(*(unsigned long *)(char *)&l28), l8, (EXW::TextAlign)4, "R:Trigger");
}
