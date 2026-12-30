// @match EntityGetFlag__13XEffectEntityl
// 0x8008CB90, 32 bytes: XEffectEntity::EntityGetFlag(long)
struct XEffectEntity;
struct XEffectEntity {
    long EntityGetFlag(long);
    char pad_0[0x24];
    unsigned long m_24;
};
long XEffectEntity::EntityGetFlag(long a1) {
    if ((m_24 & (1 << a1))) {
        return 1;
    }
    return 0;
}
