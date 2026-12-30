// @match GetButtonID__5XGPadUl
// 0x80077A88, 460 bytes: XGPad::GetButtonID(unsigned long)
struct XGPad;
struct XGPad {
    long GetButtonID(unsigned long);
};
long XGPad::GetButtonID(unsigned long a1) {
    switch (a1) {
    case 1:
    case 2:
    case 4:
    case 8:
        return 8;
    case 16:
    case 32:
    case 64:
    case 128:
        return 6;
    case 256:
    case 512:
    case 1024:
    case 2048:
        return 7;
    case 4096:
        return 0;
    case 8192:
        return 1;
    case 16384:
        return 2;
    case 32768:
        return 3;
    case 65536:
        return 4;
    case 131072:
        return 5;
    case 1048576:
        return 11;
    case 2097152:
        return 12;
    case 4194304:
        return 13;
    case 8388608:
        return 14;
    case 262144:
        return 10;
    case 524288:
        return 9;
    }
    return -1;
}
