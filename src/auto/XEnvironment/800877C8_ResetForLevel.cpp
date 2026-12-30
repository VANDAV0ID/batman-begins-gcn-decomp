// @match ResetForLevel__12XEnvironment
// 0x800877C8, 52 bytes: XEnvironment::ResetForLevel(void)
struct XEnvironment;
struct XEnvironment {
    void ResetForLevel(void);
    void Wind_ResetWindForLevel(void);
    void Gravity_ResetForLevel(void);
};
void XEnvironment::ResetForLevel(void) {
    Wind_ResetWindForLevel();
    Gravity_ResetForLevel();
}
