// @match SetTempSaveAsCorrupt__15XMemcardManageri
// 0x800A27B8, 108 bytes: XMemcardManager::SetTempSaveAsCorrupt(int)
struct S_v2;
struct XBatmanSave;
struct XMemcardManager;
struct S_v2 {
    unsigned long m_0;
};
struct XMemcardManager_base {
    char pad_0[0x8858];
    unsigned long m_8858[6];
    char pad_8870[0xA4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void Game_ResetGameSave(XBatmanSave *, signed char);
};
struct XMemcardManager : XMemcardManager_base {
    void SetTempSaveAsCorrupt(int);
};
void XMemcardManager::SetTempSaveAsCorrupt(int a1) {
    long v4;
    v4 = 0;
    while (v4 < 6) {
        m_8858[v4] = 4;
        Game_ResetGameSave((XBatmanSave *)((char *)((char *)this + 5000) + v4 * 4984), 1);
        v4 = v4 + 1;
    }
}
