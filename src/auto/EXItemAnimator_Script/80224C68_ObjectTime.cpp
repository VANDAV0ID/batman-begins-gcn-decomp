// @match ObjectTime__C21EXItemAnimator_Script
// 0x80224C68, 76 bytes: EXItemAnimator_Script::ObjectTime(void) const
struct EXItemAnimator_Script;
struct S_v1;
struct EXItemAnimator_Script {
    float ObjectTime(void) const;
    long GetGeoScript(void) const;
    char pad_0[0x104];
    float m_104;
};
struct S_v1 {
    char pad_0[0xC];
    float m_C;
};
float EXItemAnimator_Script::ObjectTime(void) const {
    S_v1 *v1;
    float v2;
    v1 = (S_v1 *)GetGeoScript();
    if (v1 == 0) {
        return -1.0f;
    }
    v2 = v1->m_C;
    return m_104 / v2;
}
