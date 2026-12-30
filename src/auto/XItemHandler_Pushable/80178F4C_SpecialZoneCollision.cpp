// @match SpecialZoneCollision__21XItemHandler_PushableR30XReaction_SpecialZoneCollision
// 0x80178F4C, 36 bytes: XItemHandler_Pushable::SpecialZoneCollision(XReaction_SpecialZoneCollision &)
struct XItemHandler_BaseScript;
struct XItemHandler_Pushable;
struct XReaction_SpecialZoneCollision;
struct XItemHandler_BaseScript {
    void SpecialZoneCollision(XReaction_SpecialZoneCollision &);
};
struct XItemHandler_Pushable {
    long SpecialZoneCollision(XReaction_SpecialZoneCollision &);
};
long XItemHandler_Pushable::SpecialZoneCollision(XReaction_SpecialZoneCollision &a1) {
    ((XItemHandler_BaseScript *)this)->SpecialZoneCollision(a1);
    return 0;
}
