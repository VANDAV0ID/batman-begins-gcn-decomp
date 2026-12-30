// @match GetRuntimeClass__C23XItemHandler_DummyEnemy
// 0x80053290, 12 bytes: XItemHandler_DummyEnemy::GetRuntimeClass(void) const
struct XItemHandler_DummyEnemy;
struct XItemHandler_DummyEnemy {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_DummyEnemy[];
};
char *XItemHandler_DummyEnemy::GetRuntimeClass(void) const {
    return XItemHandler_DummyEnemy::classXItemHandler_DummyEnemy;
}
