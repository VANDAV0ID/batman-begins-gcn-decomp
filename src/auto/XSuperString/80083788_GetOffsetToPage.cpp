// @match GetOffsetToPage__12XSuperStringUs
// 0x80083788, 148 bytes: XSuperString::GetOffsetToPage(unsigned short)
struct XSuperString;
struct XSuperString {
    unsigned long GetOffsetToPage(unsigned short);
    long FindFormatter(signed char *, unsigned long *, unsigned long *, unsigned long);
};
unsigned long XSuperString::GetOffsetToPage(unsigned short a1) {
    unsigned long l8;
    unsigned long l12;
    unsigned short v1;
    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    l8 = v1;
    l12 = v1;
    do {
        if (FindFormatter((signed char *)"P", &l8, &l12, l8) == 0) {
            break;
        }
        v1 = (unsigned short)(v1 + 1);
        l8 = l8 + l12;
    } while (v1 != a1);
    return l8;
}
