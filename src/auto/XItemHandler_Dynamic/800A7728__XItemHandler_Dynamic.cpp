// @match _._20XItemHandler_Dynamic
// 0x800A7728, 80 bytes: XItemHandler_Dynamic::~XItemHandler_Dynamic(void)
struct XDynamicCmdList;
struct XItemHandler;
struct XItemHandler_Dynamic;
struct XDynamicCmdList {
    ~XDynamicCmdList(void);
};
struct XItemHandler {
    ~XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Dynamic : XItemHandler {
    ~XItemHandler_Dynamic(void);
    virtual void vf_00C(void);
    char pad_8[0x3E0];
    XDynamicCmdList m_3E8;
};
XItemHandler_Dynamic::~XItemHandler_Dynamic(void) {
}
