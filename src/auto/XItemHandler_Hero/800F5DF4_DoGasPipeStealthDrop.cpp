// @match DoGasPipeStealthDrop__17XItemHandler_Hero
// 0x800F5DF4, 56 bytes: XItemHandler_Hero::DoGasPipeStealthDrop(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoGasPipeStealthDrop(void);
    void DoGasPipe(signed char);
};
struct XItemHandler_Player {
    void UpdateBtnBuffer(void);
};
void XItemHandler_Hero::DoGasPipeStealthDrop(void) {
    ((XItemHandler_Player *)this)->UpdateBtnBuffer();
    DoGasPipe(1);
}
