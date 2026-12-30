// @match ResetAllButtons__3XBD
// 0x800543A8, 40 bytes: XBD::ResetAllButtons(void)
struct XBD;
struct XGPad;
struct XBD {
    static void ResetAllButtons(void);
};
struct XGPad {
    void ResetAllButtons(void);
};
extern "C" char gButtons[];
void XBD::ResetAllButtons(void) {
    ((XGPad *)gButtons)->ResetAllButtons();
}
