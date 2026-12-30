// @match Game_DialogVisible__15XMemcardManager
// 0x800A1ECC, 84 bytes: XMemcardManager::Game_DialogVisible(void)
struct S_v1;
struct XMemcardManager;
struct S_v1_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual long vf_018(void);
};
struct S_v1 : S_v1_base {
};
struct XMemcardManager {
    long Game_DialogVisible(void);
    char pad_0[0x890C];
    unsigned long m_890C;
};
long XMemcardManager::Game_DialogVisible(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_890C;
    if (v1 == 0) {
        return 0;
    }
    if (v1->vf_018() == 5) {
        return 0;
    }
    return 1;
}
