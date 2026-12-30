// @match SetString__15XHudTextDisplayR9EXWString
// 0x8009EF6C, 64 bytes: XHudTextDisplay::SetString(EXWString &)
struct EXWString;
struct XHudTextDisplay;
struct EXWString {
    void operator=(EXWString &);
};
struct XHudTextDisplay {
    void SetString(EXWString &);
    void ConvertSymbols(void);
    void ResetLineBreaks(void);
};
void XHudTextDisplay::SetString(EXWString &a1) {
    ((EXWString *)((char *)this + 12))->operator=(a1);
    ConvertSymbols();
    ResetLineBreaks();
}
