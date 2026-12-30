// @match CollisionOccured__20XItemHandler_DynamicR8XColInfo
// 0x800A77FC, 36 bytes: XItemHandler_Dynamic::CollisionOccured(XColInfo &)
struct XColInfo;
struct XDynamicCmdList;
struct XItemHandler_Dynamic;
struct XDynamicCmdList {
    void PostOnCollision(XColInfo &);
};
struct XItemHandler_Dynamic {
    void CollisionOccured(XColInfo &);
};
void XItemHandler_Dynamic::CollisionOccured(XColInfo &a1) {
    ((XDynamicCmdList *)((char *)this + 1000))->PostOnCollision(a1);
}
