// @match GetButtonMask__3XBDUlUl
// 0x80054498, 48 bytes: XBD::GetButtonMask(unsigned long, unsigned long)
struct XBD;
struct XGPad;
struct XBD {
    static void GetButtonMask(unsigned long, unsigned long);
};
struct XGPad {
    void GetButtonMask(unsigned long, unsigned long);
};
extern "C" char gButtons[];
void XBD::GetButtonMask(unsigned long a1, unsigned long a2) {
    ((XGPad *)gButtons)->GetButtonMask(a1, a2);
}
