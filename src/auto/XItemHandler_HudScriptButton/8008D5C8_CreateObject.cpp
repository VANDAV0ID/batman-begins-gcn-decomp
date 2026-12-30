// @match CreateObject__28XItemHandler_HudScriptButton
// 0x8008D5C8, 44 bytes: XItemHandler_HudScriptButton::CreateObject(void)
struct XItemHandler_HudScriptButton;
struct XItemHandler_HudScriptButton {
    static XItemHandler_HudScriptButton *CreateObject(void);
    XItemHandler_HudScriptButton(void);
    long m_0[252];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_HudScriptButton *XItemHandler_HudScriptButton::CreateObject(void) {
    return new XItemHandler_HudScriptButton;
}
