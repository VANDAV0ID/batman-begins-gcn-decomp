// @match GetRuntimeClass__C21EXItemRender_SkinAnim
// 0x8023A5B4, 12 bytes: EXItemRender_SkinAnim::GetRuntimeClass(void) const
struct EXItemRender_SkinAnim;
struct EXItemRender_SkinAnim {
    char *GetRuntimeClass(void) const;
    static char classEXItemRender_SkinAnim[];
};
char *EXItemRender_SkinAnim::GetRuntimeClass(void) const {
    return EXItemRender_SkinAnim::classEXItemRender_SkinAnim;
}
