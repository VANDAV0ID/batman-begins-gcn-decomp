// @match Initialise__8XItemEnv
// 0x8014C46C, 32 bytes: XItemEnv::Initialise(void)
struct XItemEnv;
struct XItemEnv {
    void Initialise(void);
    void InitTriggerTables(void);
};
void XItemEnv::Initialise(void) {
    InitTriggerTables();
}
