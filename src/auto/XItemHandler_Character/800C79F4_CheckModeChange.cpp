// @match CheckModeChange__22XItemHandler_CharacterUl
// 0x800C79F4, 112 bytes: XItemHandler_Character::CheckModeChange(unsigned long)
struct EXItemAnimator_Anim;
struct S_XItemHandler_Character_0;
struct S_v1;
struct XItemHandler_Character;
struct EXItemAnimator_Anim {
    void ChangeToAnimMode(unsigned long, unsigned long, unsigned long);
};
struct S_XItemHandler_Character_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct S_v1 {
    char pad_0[0x144];
    unsigned long m_144;
    char pad_148[0x38];
    unsigned long m_180;
};
struct XItemHandler_Character {
    long CheckModeChange(unsigned long);
    S_XItemHandler_Character_0 *m_0;
    char pad_4[0x1C8];
    unsigned long m_1CC;
};
long XItemHandler_Character::CheckModeChange(unsigned long a1) {
    S_v1 *v1;
    EXItemAnimator_Anim *v2;
    v1 = (S_v1 *)m_0;
    v2 = (EXItemAnimator_Anim *)v1->m_144;
    if (a1 != v1->m_180) {
        m_1CC = 0;
        v2->ChangeToAnimMode(v1->m_180, a1, 0x900000B);
        m_0->m_180 = a1;
        return 1;
    }
    return 0;
}
