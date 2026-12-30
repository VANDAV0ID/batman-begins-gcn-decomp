// @match __apl__7XStringUs
// 0x800832D4, 48 bytes: XString::operator+=(unsigned short)
struct XString;
struct XString {
    XString *operator+=(unsigned short);
    void AddChar(unsigned short);
};
XString *XString::operator+=(unsigned short a1) {
    AddChar(a1);
    return this;
}
