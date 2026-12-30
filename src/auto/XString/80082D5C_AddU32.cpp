// @match AddU32__7XStringUl
// 0x80082D5C, 80 bytes: XString::AddU32(unsigned long)
struct XString;
struct XString {
    void AddU32(unsigned long);
    void AddString(char *, unsigned long);
};
extern "C" void sprintf(char *, ...);
void XString::AddU32(unsigned long a1) {
    char l8[16];
    sprintf((char *)l8, (char *)"%lu", a1);
    AddString(l8, 0);
}
