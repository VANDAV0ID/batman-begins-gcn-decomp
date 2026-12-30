// @match GetEffectType__15XETTeletypeFade
// 0x8008CD34, 12 bytes: XETTeletypeFade::GetEffectType(void)
struct XETTeletypeFade;
struct XETTeletypeFade {
    long GetEffectType(void);
};
long XETTeletypeFade::GetEffectType(void) {
    return 0x43100015;
}
