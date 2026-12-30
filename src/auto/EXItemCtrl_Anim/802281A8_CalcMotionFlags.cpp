// @match CalcMotionFlags__C15EXItemCtrl_AnimP9EXGeoAnimUl
// 0x802281A8, 52 bytes: EXItemCtrl_Anim::CalcMotionFlags(EXGeoAnim *, unsigned long) const
struct EXGeoAnim;
struct EXItemCtrl_Anim;
struct EXGeoAnim {
    char pad_0[0x10];
    unsigned short m_10;
};
struct EXItemCtrl_Anim {
    unsigned long CalcMotionFlags(EXGeoAnim *, unsigned long) const;
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0x52];
    unsigned short m_72;
};
unsigned long EXItemCtrl_Anim::CalcMotionFlags(EXGeoAnim *a1, unsigned long a2) const {
    if ((a2 & 32768)) {
        return a2 & 32512;
    }
    if ((m_1C & 256)) {
        return m_72 & 32512;
    }
    return a1->m_10 & 32512;
}
