// @match DoPopup__16XHudScriptButtonUl
// 0x80096294, 92 bytes: XHudScriptButton::DoPopup(unsigned long)
struct EXHashCodeFile;
struct XHudScriptButton;
struct XHudScriptWnd;
struct EXHashCodeFile {
    static void Debug_HashCodeName(unsigned long);
};
struct XHudScriptButton {
    long DoPopup(unsigned long);
    char pad_0[0x2C];
    XHudScriptWnd *m_2C;
    char pad_30[0x30];
    unsigned long m_60;
    char pad_64[0x4];
    unsigned long m_68;
};
struct XHudScriptWnd {
    long DoPopup(unsigned long);
};
long XHudScriptButton::DoPopup(unsigned long a1) {
    unsigned long v1;
    v1 = a1;
    if (m_2C == 0) {
        return 1;
    }
    EXHashCodeFile::Debug_HashCodeName(m_60);
    if (v1 == 0) {
        v1 = m_68;
    }
    return m_2C->DoPopup(v1);
}
