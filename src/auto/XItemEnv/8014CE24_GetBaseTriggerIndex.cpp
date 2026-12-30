// @match GetBaseTriggerIndex__C8XItemEnvSc
// 0x8014CE24, 64 bytes: XItemEnv::GetBaseTriggerIndex(signed char) const
struct S_v4;
struct XItemEnv;
struct S_v4 {
    unsigned long m_0;
};
struct XItemEnv {
    unsigned long GetBaseTriggerIndex(signed char) const;
    char pad_0[0x8E8];
    unsigned long m_8E8[4];
};
unsigned long XItemEnv::GetBaseTriggerIndex(signed char a1) const {
    char *v1;
    long v5;
    v1 = (char *)this + 2274;
    v5 = 0;
    while (v5 < 4) {
        if ((signed char)((unsigned char *)v1)[v5] == a1) {
            return m_8E8[v5];
        }
        v5 = v5 + 1;
    }
    return -1;
}
