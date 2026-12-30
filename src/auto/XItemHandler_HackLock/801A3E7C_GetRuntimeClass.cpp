// @match GetRuntimeClass__C21XItemHandler_HackLock
// 0x801A3E7C, 12 bytes: XItemHandler_HackLock::GetRuntimeClass(void) const
struct XItemHandler_HackLock;
struct XItemHandler_HackLock {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_HackLock[];
};
char *XItemHandler_HackLock::GetRuntimeClass(void) const {
    return XItemHandler_HackLock::classXItemHandler_HackLock;
}
