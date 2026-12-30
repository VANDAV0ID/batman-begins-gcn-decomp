// @match OnLoaded__18EXSoundDetailsFile
// 0x80276660, 148 bytes: EXSoundDetailsFile::OnLoaded(void)
struct EXFile;
struct EXSoundDetailsFile;
struct S_v1;
struct EXFile {
    void OnLoaded(void);
};
struct EXSoundDetailsFile {
    long OnLoaded(void);
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0x10];
    unsigned long m_24;
    unsigned long m_28;
};
struct S_v1 {
    unsigned long m_0;
    char pad_4[0x1C];
    unsigned long m_20;
    unsigned long m_24;
};
void EXAllocSetReloc(void *, signed char);
long EXSoundDetailsFile::OnLoaded(void) {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    ((EXFile *)this)->OnLoaded();
    v1 = (S_v1 *)m_10;
    if (v1 == 0) {
        return 0;
    }
    EXAllocSetReloc((void *)v1, 1);
    v2 = v1->m_0;
    v3 = (((v2 << 24) | ((v2 << 8) & 0xFF0000)) | ((v2 >> 8) & 65280)) | (v2 >> 24);
    v1->m_0 = v3;
    if (v3 != 0x5853554D) {
        for (;;) {
        }
    }
    m_24 = v1->m_20;
    m_28 = v1->m_24;
    return 1;
}
