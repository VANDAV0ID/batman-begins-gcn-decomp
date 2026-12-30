// @match DoJump__16XHudScriptButtonUl
// 0x80096214, 128 bytes: XHudScriptButton::DoJump(unsigned long)
struct EXHashCodeFile;
struct XHudScriptButton;
struct XHudScriptWnd;
struct EXHashCodeFile {
    void Debug_HashCodeName(unsigned long);
};
struct XHudScriptButton {
    long DoJump(unsigned long);
    char pad_0[0x2C];
    XHudScriptWnd *m_2C;
    char pad_30[0x34];
    unsigned long m_64;
    char pad_68[0x4];
    unsigned long m_6C;
};
struct XHudScriptWnd {
    long DoJump(unsigned long, signed char, signed char);
};
extern "C" unsigned long gMenu_RootMenu;
long XHudScriptButton::DoJump(unsigned long a1) {
    EXHashCodeFile *v1;
    unsigned long v2;
    v1 = (EXHashCodeFile *)a1;
    if (m_2C == 0) {
        return 0;
    }
    if (v1 == 0) {
        v1 = (EXHashCodeFile *)m_6C;
    }
    if ((long)v1 == 0x4001756) {
        v1 = (EXHashCodeFile *)gMenu_RootMenu;
    }
    v1->Debug_HashCodeName(a1);
    v2 = m_64;
    return m_2C->DoJump((unsigned long)v1, (signed char)((v2 >> 16) & 1), (signed char)((v2 >> 25) & 1));
}
