// @match GetRuntimeClass__C23XItemHandler_RedBarrier
// 0x8013A00C, 12 bytes: XItemHandler_RedBarrier::GetRuntimeClass(void) const
struct XItemHandler_RedBarrier;
struct XItemHandler_RedBarrier {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_RedBarrier[];
};
char *XItemHandler_RedBarrier::GetRuntimeClass(void) const {
    return XItemHandler_RedBarrier::classXItemHandler_RedBarrier;
}
