// @match RemoveSkin__C21EXItemRender_SkinAnimi
// 0x80234F8C, 52 bytes: EXItemRender_SkinAnim::RemoveSkin(int) const
struct EXItemRender_SkinAnim;
struct EXItemRender_SkinInfo;
struct EXItemRender_SkinAnim {
    void RemoveSkin(int) const;
    char pad_0[0x98];
    unsigned long m_98[1];
};
struct EXItemRender_SkinInfo {
    void RemoveSkin(void);
};
void EXItemRender_SkinAnim::RemoveSkin(int a1) const {
    EXItemRender_SkinInfo *v1;
    v1 = (EXItemRender_SkinInfo *)m_98[a1];
    if (v1 == 0) {
        return;
    }
    v1->RemoveSkin();
}
