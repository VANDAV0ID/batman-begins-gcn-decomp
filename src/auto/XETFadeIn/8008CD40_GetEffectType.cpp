// @match GetEffectType__9XETFadeIn
// 0x8008CD40, 12 bytes: XETFadeIn::GetEffectType(void)
struct XETFadeIn;
struct XETFadeIn {
    long GetEffectType(void);
};
long XETFadeIn::GetEffectType(void) {
    return 0x43100017;
}
