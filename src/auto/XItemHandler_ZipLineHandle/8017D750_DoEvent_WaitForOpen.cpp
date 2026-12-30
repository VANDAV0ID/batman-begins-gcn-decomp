// @match DoEvent_WaitForOpen__26XItemHandler_ZipLineHandle
// 0x8017D750, 16 bytes: XItemHandler_ZipLineHandle::DoEvent_WaitForOpen(void)
struct XItemHandler_ZipLineHandle;
struct XItemHandler_ZipLineHandle {
    signed char DoEvent_WaitForOpen(void);
    char pad_0[0x548];
    unsigned char m_548;
};
signed char XItemHandler_ZipLineHandle::DoEvent_WaitForOpen(void) {
    unsigned char v1;
    v1 = m_548;
    return v1 == 0;
}
