// @match CollisionOccured__12XItemHandlerR8XColInfo
// 0x8016C758, 4 bytes: XItemHandler::CollisionOccured(XColInfo &)
struct XColInfo;
struct XItemHandler;
struct XItemHandler {
    void CollisionOccured(XColInfo &);
};
void XItemHandler::CollisionOccured(XColInfo &a1) {
}
