// @match RemoveAllDynLights__14EXLightManager
// 0x8023BC84, 108 bytes: EXLightManager::RemoveAllDynLights(void)
struct EXLightManager;
struct S_v2;
struct EXLightManager {
    void RemoveAllDynLights(void);
    char pad_0[0x34];
    unsigned long m_34;
    char pad_38[0x1000];
    unsigned long m_1038;
    unsigned long m_103C;
    char pad_1040[0x80];
    unsigned long m_10C0;
};
struct S_v2 {
    unsigned long m_0;
};
void EXFree(void *);
void EXLightManager::RemoveAllDynLights(void) {
    long v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    v1 = 0;
    v2 = (S_v2 *)((char *)this + 20);
    v3 = 8;
    do {
        v4 = v2->m_0;
        if (v4) {
            EXFree((void *)v4);
            v2->m_0 = v1;
        }
        v2 = (S_v2 *)((char *)v2 + 4);
        v3 = v3 + -1;
    } while (v3);
    m_34 = v3;
    m_1038 = v3;
    m_103C = 65535;
    m_10C0 = v3;
}
