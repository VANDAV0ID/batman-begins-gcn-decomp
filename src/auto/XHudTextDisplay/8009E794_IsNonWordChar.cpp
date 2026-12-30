// @match IsNonWordChar__15XHudTextDisplayUs
// 0x8009E794, 60 bytes: XHudTextDisplay::IsNonWordChar(unsigned short)
struct XHudTextDisplay;
struct XHudTextDisplay {
    long IsNonWordChar(unsigned short);
};
long XHudTextDisplay::IsNonWordChar(unsigned short a1) {
    long ret;
    ret = 0;
    if (((((a1 == 32 || a1 == 10) || a1 == 13) || a1 == 9) || a1 == 137) || a1 == 0) {
        ret = 1;
    }
    return ret;
}
