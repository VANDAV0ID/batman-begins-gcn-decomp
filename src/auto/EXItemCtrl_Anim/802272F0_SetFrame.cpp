// @match SetFrame__15EXItemCtrl_Animf
// 0x802272F0, 12 bytes: EXItemCtrl_Anim::SetFrame(float)
struct EXItemCtrl_Anim;
struct EXItemCtrl_Anim {
    void SetFrame(float);
    char pad_0[0x24];
    float m_24;
    char pad_28[0x40];
    float m_68;
};
void EXItemCtrl_Anim::SetFrame(float a1) {
    m_24 = a1;
    m_68 = a1;
}
