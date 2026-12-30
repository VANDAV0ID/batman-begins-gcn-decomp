// @match GetEffectType__11XETTeletype
// 0x8008CCE0, 12 bytes: XETTeletype::GetEffectType(void)
struct XETTeletype;
struct XETTeletype {
    long GetEffectType(void);
};
long XETTeletype::GetEffectType(void) {
    return 0x43100001;
}
