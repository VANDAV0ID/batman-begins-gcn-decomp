// @match DrawSprite2DData__5EXWnd
// 0x802A98EC, 88 bytes: EXWnd::DrawSprite2DData(void)
struct EXWnd;
struct EXWnd {
    void DrawSprite2DData(void);
    static long Get_RGBA_Mod(void);
    char pad_0[0xAC];
    unsigned long m_AC;
    char pad_B0[0xC8];
    short m_178;
};
void Flush_Sprite_Data(unsigned short, unsigned long, unsigned long);
void EXWnd::DrawSprite2DData(void) {
    unsigned short v1;
    unsigned long v2;
    if (m_178 == 0) {
        return;
    }
    v1 = (unsigned short)m_178;
    v2 = m_AC;
    Flush_Sprite_Data(v1, v2, EXWnd::Get_RGBA_Mod());
    m_178 = 0;
}
