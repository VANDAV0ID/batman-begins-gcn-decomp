// @match __apl__7XStringc
// 0x80083304, 48 bytes: XString::operator+=(char)
struct XString;
struct XString {
    XString *operator+=(char);
    void AddChar(signed char);
};
XString *XString::operator+=(char a1) {
    AddChar((signed char)a1);
    return this;
}
