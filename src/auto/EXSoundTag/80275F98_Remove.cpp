// @match Remove__C10EXSoundTagUlSc
// 0x80275F98, 96 bytes: EXSoundTag::Remove(unsigned long, signed char) const
struct EXSoundHandle;
struct EXSoundTag;
struct S_v1;
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
    void Remove(EXSoundHandle *, signed char) const;
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x14];
    unsigned long m_1C;
};
void EXSoundTag::Remove(unsigned long a1, signed char a2) const {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = v1->m_4;
        if (v1->m_1C == a1) {
            Remove((EXSoundHandle *)v1, a2);
        }
        v1 = (S_v1 *)v2;
    } while (v1);
}
