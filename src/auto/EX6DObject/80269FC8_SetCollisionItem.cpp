// @match SetCollisionItem__10EX6DObjectP15EXPlacementItem
// 0x80269FC8, 8 bytes: EX6DObject::SetCollisionItem(EXPlacementItem *)
struct EX6DObject;
struct EXPlacementItem;
struct EX6DObject {
    void SetCollisionItem(EXPlacementItem *);
    char pad_0[0x44];
    EXPlacementItem *m_44;
};
void EX6DObject::SetCollisionItem(EXPlacementItem *a1) {
    m_44 = a1;
}
