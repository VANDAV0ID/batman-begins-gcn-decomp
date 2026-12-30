// @match ActivateCommand__15XDynamicCmdBase
// 0x800A8C04, 8 bytes: XDynamicCmdBase::ActivateCommand(void)
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    long ActivateCommand(void);
};
long XDynamicCmdBase::ActivateCommand(void) {
    return 1;
}
