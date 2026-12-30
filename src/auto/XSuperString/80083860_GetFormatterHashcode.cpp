// @match GetFormatterHashcode__12XSuperStringP12XSuperString
// 0x80083860, 1920 bytes: XSuperString::GetFormatterHashcode(XSuperString *)
struct XString;
struct XSuperString;
struct XString {
    long operator==(char *);
};
struct XSuperString {
    long GetFormatterHashcode(XSuperString *);
    XSuperString(void);
    ~XSuperString(void);
    long ExtractFormatCode(XSuperString &);
    long m_0[6];
};
long XSuperString::GetFormatterHashcode(XSuperString *a1) {
    XString *v1;
    v1 = (XString *)a1;
    XSuperString l8;
    if (v1 == 0) {
        if (ExtractFormatCode(l8) == 0) {
            goto L72;
        }
        v1 = (XString *)&l8;
    }
    if ((signed char)v1->operator==("E")) {
        return 0x43100003;
    }
    if ((signed char)v1->operator==("P")) {
        return 0x43100002;
    }
    if ((signed char)v1->operator==("B")) {
        return 0x43100004;
    }
    if ((signed char)v1->operator==("LT")) {
        return 0x43100009;
    }
    if ((signed char)v1->operator==("MT")) {
        return 0x4310000A;
    }
    if ((signed char)v1->operator==("END")) {
        return 0x43100005;
    }
    if ((signed char)v1->operator==("TT")) {
        return 0x43100001;
    }
    if ((signed char)v1->operator==("FT")) {
        return 0x43100006;
    }
    if ((signed char)v1->operator==("FC")) {
        return 0x43100007;
    }
    if ((signed char)v1->operator==("FA")) {
        return 0x43100008;
    }
    if ((signed char)v1->operator==("N")) {
        return 0x4310000B;
    }
    if ((signed char)v1->operator==("W")) {
        return 0x4310000C;
    }
    if ((signed char)v1->operator==("SW")) {
        return 0x4310000D;
    }
    if ((signed char)v1->operator==("CC")) {
        return 0x4310000E;
    }
    if ((signed char)v1->operator==("ST")) {
        return 0x4310000F;
    }
    if ((signed char)v1->operator==("CT")) {
        return 0x43100010;
    }
    if ((signed char)v1->operator==("I")) {
        return 0x43100011;
    }
    if ((signed char)v1->operator==("SO")) {
        return 0x43100012;
    }
    if ((signed char)v1->operator==("ES")) {
        return 0x43100013;
    }
    if ((signed char)v1->operator==("AC")) {
        return 0x43100014;
    }
    if ((signed char)v1->operator==("TTF")) {
        return 0x43100015;
    }
    if ((signed char)v1->operator==("RT")) {
        return 0x43100016;
    }
    if ((signed char)v1->operator==("FI")) {
        return 0x43100017;
    }
    if ((signed char)v1->operator==("FTN")) {
        return 0x43100018;
    }
    if ((signed char)v1->operator==("RFC")) {
        return 0x43100019;
    }
    if ((signed char)v1->operator==("DP")) {
        return 0x4310001A;
    }
    if ((signed char)v1->operator==("DHP")) {
        return 0x4310001B;
    }
    if ((signed char)v1->operator==("CNTR")) {
        return 0x4310001C;
    }
    if ((signed char)v1->operator==("DC")) {
        return 0x4310001D;
    }
    if ((signed char)v1->operator==("SB")) {
        return 0x4310001E;
    }
    if ((signed char)v1->operator==("PC")) {
        return 0x4310001F;
    }
    if ((signed char)v1->operator==("IS")) {
        return 0x43100020;
    }
    if ((signed char)v1->operator==("EFF")) {
        return 0x43100021;
    }
    if ((signed char)v1->operator==("EPO")) {
        return 0x43100022;
    }
    if ((signed char)v1->operator==("PS") == 0) {
L72:;
        return 0;
    }
    return 0x43100023;
}
