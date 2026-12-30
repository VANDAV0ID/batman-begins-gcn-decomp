// @match CollisionObject__12XItemPhysicsUlR15EXCollisionTypef
// 0x800BC4A0, 176 bytes: XItemPhysics::CollisionObject(unsigned long, EXCollisionType &, float)
struct EXCollisionType;
struct EXMaths;
struct EXMatrix;
struct EXPlacementItem;
struct XItemPhysics;
struct EXMaths {
    struct mat_44;
    struct mat_44 {
        long m_0[16];
    };
};
struct EXCollisionType {
    void ApplyXForm(EXMatrix &);
};
struct EXPlacementItem {
    void CalcMatrix_InPlaceParent(void);
};
struct XItemPhysics {
    void CollisionObject(unsigned long, EXCollisionType &, float);
    EXPlacementItem *m_0;
};
void XItemPhysics::CollisionObject(unsigned long a1, EXCollisionType &a2, float a3) {
    m_0->CalcMatrix_InPlaceParent();
    *(EXMaths::mat_44 *)&a2 = *(EXMaths::mat_44 *)((char *)this + 376);
    a2.ApplyXForm(*(EXMatrix *)((char *)m_0 + 144));
}
