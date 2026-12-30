// @match _._24XItemHandler_WaterHeight
// 0x80314098, 48 bytes: XItemHandler_WaterHeight::~XItemHandler_WaterHeight(void)
struct XItemHandler_BaseScript;
struct XItemHandler_WaterHeight;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_WaterHeight : XItemHandler_BaseScript {
    ~XItemHandler_WaterHeight(void);
    virtual void vf_00C(void);
};
XItemHandler_WaterHeight::~XItemHandler_WaterHeight(void) {
}
