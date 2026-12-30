// @match ButtonDown__26XGameController_WalkToExitUcUl
// 0x800D36FC, 32 bytes: XGameController_WalkToExit::ButtonDown(unsigned char, unsigned long)
struct XGameController_WalkToExit;
struct XGameController_WalkToExit {
    signed char ButtonDown(unsigned char, unsigned long);
    char pad_0[0x17];
    unsigned char m_17;
};
signed char XGameController_WalkToExit::ButtonDown(unsigned char a1, unsigned long a2) {
    if (a1 == 0) {
        return (signed char)(m_17 & a2);
    }
    return 0;
}
