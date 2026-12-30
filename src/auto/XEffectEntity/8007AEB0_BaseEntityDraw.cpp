// @match BaseEntityDraw__13XEffectEntityP5EXWnd
// 0x8007AEB0, 128 bytes: XEffectEntity::BaseEntityDraw(EXWnd *)
struct EXWnd;
struct XEffectEntity;
struct XEffectEntity_base {
    char pad_0[0x28];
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
    virtual long EntityGetFlag(long);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void DrawEntity(EXWnd *);
};
struct XEffectEntity : XEffectEntity_base {
    void BaseEntityDraw(EXWnd *);
};
void XEffectEntity::BaseEntityDraw(EXWnd *a1) {
    if (EntityGetFlag(0)) {
        return;
    }
    if (EntityGetFlag(1)) {
        return;
    }
    DrawEntity(a1);
}
