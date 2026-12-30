// @match GetEffectType__13XETFontChange
// 0x8008CD64, 12 bytes: XETFontChange::GetEffectType(void)
struct XETFontChange;
struct XETFontChange {
    long GetEffectType(void);
};
long XETFontChange::GetEffectType(void) {
    return 0x43100006;
}
