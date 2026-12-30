// @match EnableScriptMessages__14XHelpInterfaceSc
// 0x80053C58, 8 bytes: XHelpInterface::EnableScriptMessages(signed char)
struct XHelpInterface;
struct XHelpInterface {
    static void EnableScriptMessages(signed char);
    static unsigned char m_EnableScripts;
};
void XHelpInterface::EnableScriptMessages(signed char a1) {
    XHelpInterface::m_EnableScripts = a1;
}
