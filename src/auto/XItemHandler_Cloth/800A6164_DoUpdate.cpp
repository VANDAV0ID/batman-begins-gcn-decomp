// @match DoUpdate__18XItemHandler_Cloth
// 0x800A6164, 32 bytes: XItemHandler_Cloth::DoUpdate(void)
struct XItemHandler_Cloth;
struct XItemHandler_Cloth {
    void DoUpdate(void);
    void Update(void);
};
void XItemHandler_Cloth::DoUpdate(void) {
    Update();
}
