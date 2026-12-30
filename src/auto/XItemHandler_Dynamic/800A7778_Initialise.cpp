// @match Initialise__20XItemHandler_Dynamic
// 0x800A7778, 32 bytes: XItemHandler_Dynamic::Initialise(void)
struct XItemHandler;
struct XItemHandler_Dynamic;
struct XItemHandler {
    void Initialise(void);
};
struct XItemHandler_Dynamic {
    void Initialise(void);
};
void XItemHandler_Dynamic::Initialise(void) {
    ((XItemHandler *)this)->Initialise();
}
