// @match _._23XItemHandler_DummyEnemy
// 0x8030C340, 32 bytes: XItemHandler_DummyEnemy::~XItemHandler_DummyEnemy(void)
struct XItemHandler;
struct XItemHandler_DummyEnemy;
struct XItemHandler {
    ~XItemHandler(void);
};
struct XItemHandler_DummyEnemy : XItemHandler {
    ~XItemHandler_DummyEnemy(void);
};
XItemHandler_DummyEnemy::~XItemHandler_DummyEnemy(void) {
}
