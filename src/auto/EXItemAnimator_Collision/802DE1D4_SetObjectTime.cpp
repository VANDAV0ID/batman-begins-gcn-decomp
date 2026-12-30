// @match SetObjectTime__24EXItemAnimator_Collisionf
// 0x802DE1D4, 72 bytes: EXItemAnimator_Collision::SetObjectTime(float)
struct EXItemAnimator_Collision;
struct EXPlacementItem;
struct EXItemAnimator_Collision {
    void SetObjectTime(float);
    char pad_0[0x80];
    unsigned char m_80;
    char pad_81[0x6F];
    float m_F0;
    float m_F4;
    float m_F8;
    char pad_FC[0x34];
    float m_130;
    float m_134;
    float m_138;
};
struct EXPlacementItem {
    void CalcMatrix_InPlaceParent(void);
};
void EXItemAnimator_Collision::SetObjectTime(float a1) {
    unsigned long v1;
    v1 = m_80 & -3;
    m_80 = v1;
    m_130 = m_F0;
    m_134 = m_F4;
    m_138 = m_F8;
    ((EXPlacementItem *)this)->CalcMatrix_InPlaceParent();
}
