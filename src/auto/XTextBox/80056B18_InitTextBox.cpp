// @match InitTextBox__8XTextBoxR7CTBInit
// 0x80056B18, 164 bytes: XTextBox::InitTextBox(CTBInit &)
struct CTBInit;
struct EXRect;
struct XIcon;
struct XTextBox;
struct CTBInit {
    unsigned short m_0;
    unsigned short m_2;
    char pad_4[0x10];
    unsigned long m_14;
    float m_18;
    unsigned long m_1C;
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2C;
    unsigned long m_30;
};
struct EXRect {
    void operator=(const EXRect &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
    long m_0;
    long m_4;
    long m_8;
    long m_C;
};
struct XTextBox {
    void InitTextBox(CTBInit &);
    void SetCharacterBackground(XIcon *);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0x10];
    short m_34;
    short m_36;
    float m_38;
    char pad_3C[0x8];
    unsigned long m_44;
    float m_48;
    char pad_4C[0x4];
    unsigned long m_50;
};
void XTextBox::InitTextBox(CTBInit &a1) {
    unsigned long v1;
    char *v2;
    char *v3;
    unsigned long v4;
    unsigned long v5;
    unsigned short v6;
    unsigned short v7;
    float v8;
    unsigned long v9;
    unsigned long v10;
    unsigned long v11;
    XIcon *v12;
    v1 = a1.m_1C;
    v2 = (char *)&a1 + 4;
    m_18 = v1;
    v3 = (char *)this + 36;
    v4 = a1.m_20;
    m_1C = v4;
    v5 = a1.m_14;
    m_20 = v5;
    *(EXRect *)((char *)this + 36) = *(EXRect *)((char *)&a1 + 4);
    v6 = a1.m_0;
    m_34 = v6;
    v7 = a1.m_2;
    m_36 = v7;
    v8 = a1.m_18;
    m_38 = v8;
    v9 = a1.m_24;
    m_14 = v9;
    v10 = a1.m_28;
    m_44 = v10;
    v11 = a1.m_2C;
    m_48 = 0.0f;
    m_50 = v11;
    v12 = (XIcon *)a1.m_30;
    SetCharacterBackground(v12);
}
