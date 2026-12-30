// @match DoUpdate__20XItemHandler_Dynamic
// 0x800A7798, 100 bytes: XItemHandler_Dynamic::DoUpdate(void)
struct XDynamicCmdList;
struct XItemHandler_Dynamic;
struct XDynamicCmdList {
    void PostUpdate(void);
};
struct XItemHandler_Dynamic {
    long DoUpdate(void);
    void WaterUpdate(void);
    char pad_0[0x414];
    unsigned long m_414;
    unsigned long m_418;
};
long XItemHandler_Dynamic::DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_418 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        WaterUpdate();
    }
    m_414 += 1;
    ((XDynamicCmdList *)((char *)this + 1000))->PostUpdate();
    return 1;
}
