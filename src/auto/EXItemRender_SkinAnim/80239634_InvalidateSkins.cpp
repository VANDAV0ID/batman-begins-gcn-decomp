// @match InvalidateSkins__21EXItemRender_SkinAnim
// 0x80239634, 32 bytes: EXItemRender_SkinAnim::InvalidateSkins(void)
struct EXItemRender_SkinAnim;
struct EXItemRender_SkinAnim {
    void InvalidateSkins(void);
    char pad_0[0xE];
    unsigned char m_E;
    char pad_F[0x3D];
    unsigned long m_4C;
};
void EXItemRender_SkinAnim::InvalidateSkins(void) {
    EXItemRender_SkinAnim *v1;
    v1 = this;
    if (v1 == 0) {
        return;
    }
    do {
        v1->m_E = 0;
        v1 = (EXItemRender_SkinAnim *)v1->m_4C;
    } while (v1);
}
