// @match _._14EXSoundManager
// 0x802A4B34, 48 bytes: EXSoundManager::~EXSoundManager(void)
struct EXBaseSoundManager;
struct EXSoundManager;
struct EXBaseSoundManager {
    ~EXBaseSoundManager(void);
    char pad_0[0x14EC];
    virtual void vf_008(void);
};
struct EXSoundManager : EXBaseSoundManager {
    ~EXSoundManager(void);
    virtual void vf_00C(void);
};
EXSoundManager::~EXSoundManager(void) {
}
