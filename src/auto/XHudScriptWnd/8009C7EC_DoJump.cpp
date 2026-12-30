// @match DoJump__13XHudScriptWndUlScSc
// 0x8009C7EC, 124 bytes: XHudScriptWnd::DoJump(unsigned long, signed char, signed char)
struct EXHashCodeFile;
struct S_v1;
struct XHudScriptWnd;
struct EXHashCodeFile {
    static void Debug_HashCodeName(unsigned long);
};
struct XHudScriptWnd {
    long DoJump(unsigned long, signed char, signed char);
};
long XHudScriptWnd::DoJump(unsigned long a1, signed char a2, signed char a3) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)((char *)this + 65536);
    *(unsigned long *)((char *)v1 + -28572) = a1;
    *(unsigned long *)((char *)v1 + -28568) = *(unsigned long *)((char *)v1 + -28576);
    EXHashCodeFile::Debug_HashCodeName(*(unsigned long *)((char *)v1 + -28576));
    *(unsigned char *)((char *)v1 + -28442) = a3;
    if (a2) {
        v2 = *(unsigned long *)((char *)v1 + -28528) | 0x10000000;
    } else {
        v2 = *(unsigned long *)((char *)v1 + -28528) | 0x4000000;
    }
    *(unsigned long *)((char *)v1 + -28528) = v2;
    if (a1) {
        return 1;
    }
    return 0;
}
