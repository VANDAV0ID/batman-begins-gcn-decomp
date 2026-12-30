// @match GetRuntimeClass__C23XItemHandler_Helicopter
// 0x80139FF4, 12 bytes: XItemHandler_Helicopter::GetRuntimeClass(void) const
struct XItemHandler_Helicopter;
struct XItemHandler_Helicopter {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Helicopter[];
};
char *XItemHandler_Helicopter::GetRuntimeClass(void) const {
    return XItemHandler_Helicopter::classXItemHandler_Helicopter;
}
