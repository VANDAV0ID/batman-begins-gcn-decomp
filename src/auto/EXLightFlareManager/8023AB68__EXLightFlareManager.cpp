// @match _._19EXLightFlareManager
// 0x8023AB68, 76 bytes: EXLightFlareManager::~EXLightFlareManager(void)
struct EXLightFlareManager;
struct EXLightFlareManager {
    ~EXLightFlareManager(void);
    void RemoveAllLightFlares(void);
    char pad_0[0x24];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXLightFlareManager::~EXLightFlareManager(void) {
    RemoveAllLightFlares();
}
