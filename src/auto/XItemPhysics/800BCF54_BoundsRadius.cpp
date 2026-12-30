// @match BoundsRadius__C12XItemPhysicsf
// 0x800BCF54, 36 bytes: XItemPhysics::BoundsRadius(float) const
struct EXCollisionType;
struct XItemPhysics;
struct EXCollisionType {
    void Radius(void) const;
};
struct XItemPhysics {
    void BoundsRadius(float) const;
};
void XItemPhysics::BoundsRadius(float a1) const {
    ((EXCollisionType *)((char *)this + 376))->Radius();
}
