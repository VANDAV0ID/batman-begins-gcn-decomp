// @match ObjectStoppedMoving__20XItemHandler_Dynamic
// 0x800A7D4C, 36 bytes: XItemHandler_Dynamic::ObjectStoppedMoving(void)
struct XDynamicCmdList;
struct XItemHandler_Dynamic;
struct XDynamicCmdList {
    void PostOnComeToRest(void);
};
struct XItemHandler_Dynamic {
    void ObjectStoppedMoving(void);
};
void XItemHandler_Dynamic::ObjectStoppedMoving(void) {
    ((XDynamicCmdList *)((char *)this + 1000))->PostOnComeToRest();
}
