// @match ScriptMessagesEnabled__14XHelpInterface
// 0x80053C60, 12 bytes: XHelpInterface::ScriptMessagesEnabled(void)
struct XHelpInterface;
struct XHelpInterface {
    static signed char ScriptMessagesEnabled(void);
    static unsigned char m_EnableScripts;
};
signed char XHelpInterface::ScriptMessagesEnabled(void) {
    return (signed char)XHelpInterface::m_EnableScripts;
}
