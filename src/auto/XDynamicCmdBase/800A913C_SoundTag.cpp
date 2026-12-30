// @match SoundTag__15XDynamicCmdBase
// 0x800A913C, 28 bytes: XDynamicCmdBase::SoundTag(void)
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    unsigned long SoundTag(void);
    unsigned long m_0;
};
unsigned long XDynamicCmdBase::SoundTag(void) {
    unsigned long v1;
    v1 = m_0;
    if (v1) {
        return v1 + 984;
    }
    return 0;
}
