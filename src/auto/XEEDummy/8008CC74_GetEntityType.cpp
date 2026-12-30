// @match GetEntityType__8XEEDummy
// 0x8008CC74, 8 bytes: XEEDummy::GetEntityType(void)
struct XEEDummy;
struct XEEDummy {
    long GetEntityType(void);
};
long XEEDummy::GetEntityType(void) {
    return 4;
}
