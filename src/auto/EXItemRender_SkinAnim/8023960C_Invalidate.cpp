// @match Invalidate__21EXItemRender_SkinAnim
// 0x8023960C, 40 bytes: EXItemRender_SkinAnim::Invalidate(void)
struct EXItemRender_SkinAnim;
struct EXItemRender_SkinAnim {
    void Invalidate(void);
    void InvalidateSkins(void);
    char pad_0[0x10];
    unsigned char m_10;
};
void EXItemRender_SkinAnim::Invalidate(void) {
    m_10 = 0;
    InvalidateSkins();
}
