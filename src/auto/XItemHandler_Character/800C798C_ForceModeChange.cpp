// @match ForceModeChange__22XItemHandler_CharacterUl
// 0x800C798C, 104 bytes: XItemHandler_Character::ForceModeChange(unsigned long)
struct EXItemAnimator_Anim;
struct S_XItemHandler_Character_0;
struct S_v1;
struct XItemHandler_Character;
struct EXItemAnimator_Anim {
    long ChangeToAnimMode(unsigned long, unsigned long, unsigned long);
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
    void ForceModeChange(unsigned long);
    S_XItemHandler_Character_0 *m_0;
    char pad_4[0x1C8];
    unsigned long m_1CC;
};
void XItemHandler_Character::ForceModeChange(unsigned long a1) {
    S_v1 *v1;
    EXItemAnimator_Anim *v2;
    v1 = (S_v1 *)m_0;
    m_1CC = 0;
    v2 = (EXItemAnimator_Anim *)v1->m_144;
    if (v2 == 0) {
        return;
    }
    if (v2->ChangeToAnimMode(v1->m_180, a1, 0x900000B) == 0) {
        return;
    }
    m_0->m_180 = a1;
}
