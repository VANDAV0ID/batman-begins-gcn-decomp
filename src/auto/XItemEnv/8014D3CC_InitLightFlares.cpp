// @match InitLightFlares__8XItemEnv
// 0x8014D3CC, 16 bytes: XItemEnv::InitLightFlares(void)
struct EXLightFlare;
struct XItemEnv;
struct EXLightFlare {
    static void *ms_pRaycastCB;
};
struct XItemEnv {
    void InitLightFlares(void);
};
extern "C" char lbl_8014D394[];
void XItemEnv::InitLightFlares(void) {
    EXLightFlare::ms_pRaycastCB = (void *)lbl_8014D394;
}
