// @match Draw__12EXWidgetText
// 0x8027F5E4, 172 bytes: EXWidgetText::Draw(void)
struct EXBaseWnd;
struct EXRect;
struct EXStringInfo;
struct EXW;
struct EXWidget;
struct EXWidgetText;
struct EXW {
    enum TextAlign { TextAlign_0 };
};
struct EXBaseWnd {
    void FontPrint(char *, EXRect &, float, EXW::TextAlign, signed char, EXStringInfo *);
};
struct EXWidget {
    void SelectFont(unsigned long, unsigned long) const;
};
struct EXWidgetText {
    void Draw(void);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x4];
    EXBaseWnd *m_34;
    char pad_38[0xE];
    unsigned short m_46;
    char pad_48[0x4];
    unsigned long m_4C;
    unsigned long m_50;
    unsigned char m_54;
    char pad_55[0xFF];
    unsigned long m_154;
    char pad_158[0xC];
    float m_164;
};
void EXWidgetText::Draw(void) {
    long v1;
    char *v2;
    v1 = 1;
    if ((m_46 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    v2 = (char *)this + 84;
    if (m_54 != 0 && m_34 != 0) {
        ((EXWidget *)this)->SelectFont(m_50, m_4C);
        m_34->FontPrint(v2, *(EXRect *)this, m_164, (EXW::TextAlign)m_154, 0, 0);
    }
    if (m_2C == 0) {
        return;
    }
    ((void (*)(char *, long))m_2C)((char *)this, 5);
}
