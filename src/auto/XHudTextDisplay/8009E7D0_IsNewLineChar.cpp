// @match IsNewLineChar__15XHudTextDisplayUs
// 0x8009E7D0, 28 bytes: XHudTextDisplay::IsNewLineChar(unsigned short)
struct XHudTextDisplay;
struct XHudTextDisplay {
    long IsNewLineChar(unsigned short);
};
long XHudTextDisplay::IsNewLineChar(unsigned short a1) {
    long ret;
    ret = 0;
    if (a1 == 10 || a1 == 13) {
        ret = 1;
    }
    return ret;
}
