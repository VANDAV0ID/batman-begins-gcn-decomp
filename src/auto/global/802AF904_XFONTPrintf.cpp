// @match XFONTPrintf__FssPcb
// 0x802AF904, 44 bytes: XFONTPrintf(short, short, char *, bool)
void XFONTputString(short, short, char *, unsigned long *, bool);
extern "C" char XFontBitmap[];
void XFONTPrintf(short a1, short a2, char *a3, bool a4) {
    XFONTputString(a1, a2, a3, (unsigned long *)XFontBitmap, a4);
}
