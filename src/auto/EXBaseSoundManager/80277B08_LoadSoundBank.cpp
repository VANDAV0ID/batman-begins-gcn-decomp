// @match LoadSoundBank__18EXBaseSoundManagerUl
// 0x80277B08, 428 bytes: EXBaseSoundManager::LoadSoundBank(unsigned long)
struct EXBaseSoundManager;
struct S_l1256;
struct S_l1672;
struct S_l424;
struct S_l840;
struct XFileHandle;
struct EXBaseSoundManager {
    void LoadSoundBank(unsigned long);
    long GetXFileFromHash(XFileHandle *, unsigned long, long) const;
    void Initialise2(XFileHandle *, XFileHandle *, XFileHandle *, XFileHandle *);
    static long AddSoundDetailsTable(unsigned long, unsigned long);
    void LoadSoundBank2(long, XFileHandle *);
    static long IsSoundDetailsTableLoaded(unsigned long);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x4];
    unsigned long m_6C;
};
struct S_l1256 {
    long m_0[104];
};
struct S_l1672 {
    long m_0[104];
};
struct S_l424 {
    long m_0[104];
};
struct S_l840 {
    long m_0[104];
};
struct XFileHandle {
    long m_0[104];
};
extern "C" void *memset(void *, int, unsigned int);
extern "C" unsigned long lbl_803FB760;
void EXBaseSoundManager::LoadSoundBank(unsigned long a1) {
    XFileHandle l8;
    if (m_6C == 0) {
        S_l424 l424 = {0};
        S_l840 l840 = {0};
        S_l1256 l1256 = {0};
        S_l1672 l1672 = {0};
        if (GetXFileFromHash((XFileHandle *)&l1256, 49152, 0) == 0) {
            for (;;) {
            }
        }
        GetXFileFromHash((XFileHandle *)&l424, 0xFFD000, 0);
        GetXFileFromHash((XFileHandle *)&l840, (m_64 << 16) | 53248, 0);
        GetXFileFromHash((XFileHandle *)&l1672, 0x21009000, 0);
        Initialise2((XFileHandle *)&l1256, (XFileHandle *)&l424, (XFileHandle *)&l840, (XFileHandle *)&l1672);
        m_6C = 1;
    }
    if (EXBaseSoundManager::IsSoundDetailsTableLoaded(1) == 0) {
        EXBaseSoundManager::AddSoundDetailsTable(((m_64 << 16) | 0x21000000) | 45056, 1);
    }
    if ((a1 & 0x1AE00000) != 0x1AE00000) {
        lbl_803FB760 = a1;
        return;
    }
    if (GetXFileFromHash(&l8, (a1 & 4095) | 57344, 0)) {
        LoadSoundBank2(a1 & 0xFFFFFF, &l8);
        return;
    }
    for (;;) {
    }
}
