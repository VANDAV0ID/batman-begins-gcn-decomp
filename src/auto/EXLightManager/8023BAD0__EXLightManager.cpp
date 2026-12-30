// @match _._14EXLightManager
// 0x8023BAD0, 76 bytes: EXLightManager::~EXLightManager(void)
struct EXLightManager;
struct EXLightManager {
    ~EXLightManager(void);
    void RemoveAllDynLights(void);
    char pad_0[0x10C4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXLightManager::~EXLightManager(void) {
    RemoveAllDynLights();
}
