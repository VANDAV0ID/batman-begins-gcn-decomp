// @match HitZoneCollision__20XItemHandler_DynamicR26XReaction_HitZoneCollision
// 0x800A7D70, 76 bytes: XItemHandler_Dynamic::HitZoneCollision(XReaction_HitZoneCollision &)
struct XDynamicCmdList;
struct XItemHandler;
struct XItemHandler_Dynamic;
struct XReaction_HitZoneCollision;
struct XDynamicCmdList {
    void PostHitzoneInteraction(void);
};
struct XItemHandler {
    void HitZoneCollision(XReaction_HitZoneCollision &);
};
struct XItemHandler_Dynamic {
    void HitZoneCollision(XReaction_HitZoneCollision &);
    long CheckHitzoneInfo(XReaction_HitZoneCollision &);
};
void XItemHandler_Dynamic::HitZoneCollision(XReaction_HitZoneCollision &a1) {
    if (CheckHitzoneInfo(a1) == 0) {
        return;
    }
    ((XDynamicCmdList *)((char *)this + 1000))->PostHitzoneInteraction();
    ((XItemHandler *)this)->HitZoneCollision(a1);
}
