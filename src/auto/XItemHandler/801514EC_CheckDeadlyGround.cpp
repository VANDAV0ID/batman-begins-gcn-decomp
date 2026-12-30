// @match CheckDeadlyGround__12XItemHandler
// 0x801514EC, 64 bytes: XItemHandler::CheckDeadlyGround(void)
struct XItemHandler;
struct XItemHandler_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual long DoFloorDamage(void);
};
struct XItemHandler : XItemHandler_base {
    long CheckDeadlyGround(void);
    char pad_8[0x3DC];
    unsigned long m_3E4;
};
long XItemHandler::CheckDeadlyGround(void) {
    if (m_3E4) {
        return DoFloorDamage();
    }
    return 0;
}
