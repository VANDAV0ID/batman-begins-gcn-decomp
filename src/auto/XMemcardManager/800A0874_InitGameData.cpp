// @match InitGameData__15XMemcardManager
// 0x800A0874, 80 bytes: XMemcardManager::InitGameData(void)
struct EXMemCard;
struct EXSaveInfo;
struct XMemcardManager;
struct EXMemCard {
    void Init(EXSaveInfo &);
};
struct XMemcardManager_base {
    char pad_0[0x8914];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void Game_InitMemcardInfo(EXSaveInfo *);
};
struct XMemcardManager : XMemcardManager_base {
    void InitGameData(void);
};
extern "C" char g_MemCard[];
void XMemcardManager::InitGameData(void) {
    EXSaveInfo *v1;
    v1 = (EXSaveInfo *)((char *)((char *)this + 65536) + -30608);
    Game_InitMemcardInfo(v1);
    ((EXMemCard *)g_MemCard)->Init(*(EXSaveInfo *)v1);
}
