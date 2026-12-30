// @match SetCollisionItem__26XItemPhysics_RacingPhysicsP15EXPlacementItem
// 0x80139EC8, 8 bytes: XItemPhysics_RacingPhysics::SetCollisionItem(EXPlacementItem *)
struct EXPlacementItem;
struct XItemPhysics_RacingPhysics;
struct XItemPhysics_RacingPhysics {
    void SetCollisionItem(EXPlacementItem *);
    char pad_0[0x40];
    EXPlacementItem *m_40;
};
void XItemPhysics_RacingPhysics::SetCollisionItem(EXPlacementItem *a1) {
    m_40 = a1;
}
