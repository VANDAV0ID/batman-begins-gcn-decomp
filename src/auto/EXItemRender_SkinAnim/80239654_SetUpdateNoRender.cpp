// @match SetUpdateNoRender__21EXItemRender_SkinAnim
// 0x80239654, 16 bytes: EXItemRender_SkinAnim::SetUpdateNoRender(void)
struct EXItemRender_SkinAnim;
struct EXItemRender_SkinAnim {
    void SetUpdateNoRender(void);
    char pad_0[0xD];
    unsigned char m_D;
};
void EXItemRender_SkinAnim::SetUpdateNoRender(void) {
    m_D |= 15;
}
