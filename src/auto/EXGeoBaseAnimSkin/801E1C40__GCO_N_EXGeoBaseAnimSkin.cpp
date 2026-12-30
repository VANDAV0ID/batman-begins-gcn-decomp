// @match _GCO_N_EXGeoBaseAnimSkin__17EXGeoBaseAnimSkinPv
// 0x801E1C40, 16 bytes: EXGeoBaseAnimSkin::_GCO_N_EXGeoBaseAnimSkin(void *)
struct EXGeoBaseAnimSkin;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoBaseAnimSkin {
    EXGeoBaseAnimSkin(void) {}
    static void _GCO_N_EXGeoBaseAnimSkin(void *);
    virtual void vf_008(void);
};
void EXGeoBaseAnimSkin::_GCO_N_EXGeoBaseAnimSkin(void *a1) {
    new ((void *)(char *)a1) EXGeoBaseAnimSkin;
}
