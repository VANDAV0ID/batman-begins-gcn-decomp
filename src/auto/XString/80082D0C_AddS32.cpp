// @match AddS32__7XStringl
// 0x80082D0C, 80 bytes: XString::AddS32(long)
struct XString;
struct XString {
    void AddS32(long);
    void AddString(char *, unsigned long);
};
extern "C" void sprintf(char *, ...);
void XString::AddS32(long a1) {
    char l8[16];
    sprintf((char *)l8, (char *)"%d", a1);
    AddString(l8, 0);
}
