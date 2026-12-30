// @match __11EnvTrigInfo
// 0x8030B45C, 20 bytes: EnvTrigInfo::EnvTrigInfo(void)
struct EnvTrigInfo;
struct EnvTrigInfo {
    EnvTrigInfo(void);
};
EnvTrigInfo::EnvTrigInfo(void) {
    long v1;
    v1 = 1;
    do {
    } while (v1--);
}
