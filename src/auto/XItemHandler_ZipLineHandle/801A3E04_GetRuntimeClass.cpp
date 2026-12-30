// @match GetRuntimeClass__C26XItemHandler_ZipLineHandle
// 0x801A3E04, 12 bytes: XItemHandler_ZipLineHandle::GetRuntimeClass(void) const
struct XItemHandler_ZipLineHandle;
struct XItemHandler_ZipLineHandle {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ZipLineHandle[];
};
char *XItemHandler_ZipLineHandle::GetRuntimeClass(void) const {
    return XItemHandler_ZipLineHandle::classXItemHandler_ZipLineHandle;
}
