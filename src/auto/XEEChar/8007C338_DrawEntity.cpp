// @match DrawEntity__7XEECharP5EXWnd
// 0x8007C338, 104 bytes: XEEChar::DrawEntity(EXWnd *)
struct EXBaseWnd;
struct EXW;
struct EXWnd;
struct XEEChar;
struct EXW {
    enum TextAlign { TextAlign_0 };
};
struct EXBaseWnd {
    void FontPrint(unsigned short, unsigned short, unsigned short, float, EXW::TextAlign, signed char);
};
struct EXWnd {
    char pad_0[0x80];
    unsigned long m_80;
};
struct XEEChar {
    void DrawEntity(EXWnd *);
    char pad_0[0x2];
    unsigned short m_2;
    char pad_4[0x2];
    unsigned short m_6;
    char pad_8[0x18];
    unsigned long m_20;
    unsigned long m_24;
    char pad_28[0x4];
    unsigned short m_2C;
};
void XEEChar::DrawEntity(EXWnd *a1) {
    long v1;
    v1 = 1;
    if ((m_24 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    a1->m_80 = m_20;
    ((EXBaseWnd *)a1)->FontPrint(m_2, m_6, m_2C, 1.0f, (EXW::TextAlign)0, 0);
}
