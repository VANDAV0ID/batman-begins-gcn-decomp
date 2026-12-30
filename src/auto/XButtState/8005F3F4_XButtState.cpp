// @match __10XButtState
// 0x8005F3F4, 60 bytes: XButtState::XButtState(void)
struct XButtState;
struct XFlags;
struct XButtState {
    XButtState(void);
    void Initialise(void);
};
struct XFlags {
    void SetDirect(unsigned long);
};
XButtState::XButtState(void) {
    ((XFlags *)this)->SetDirect(0);
    Initialise();
}
