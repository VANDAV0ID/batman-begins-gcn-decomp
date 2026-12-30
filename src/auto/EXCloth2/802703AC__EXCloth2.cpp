// @match _._8EXCloth2
// 0x802703AC, 84 bytes: EXCloth2::~EXCloth2(void)
struct EXCloth2;
struct EXCloth2Base;
struct EXCloth2Manager;
struct EXItemEnv;
struct EXCloth2Manager {
    void RemoveCloth(EXCloth2 *);
};
struct EXItemEnv {
    static EXItemEnv *m_pTheItemEnv;
    long ClothManager(void);
};
struct EXCloth2Base {
    ~EXCloth2Base(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EXCloth2 : EXCloth2Base {
    ~EXCloth2(void);
    virtual void vf_00C(void);
};
EXCloth2::~EXCloth2(void) {
    ((EXCloth2Manager *)EXItemEnv::m_pTheItemEnv->ClothManager())->RemoveCloth(this);
}
