// @match _GCO_N_EXGeoAnimSkin__13EXGeoAnimSkinPv
// 0x801E1C50, 16 bytes: EXGeoAnimSkin::_GCO_N_EXGeoAnimSkin(void *)
struct EXGeoAnimSkin;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoAnimSkin {
    EXGeoAnimSkin(void) {}
    static void _GCO_N_EXGeoAnimSkin(void *);
    virtual void vf_008(void);
};
void EXGeoAnimSkin::_GCO_N_EXGeoAnimSkin(void *a1) {
    new ((void *)(char *)a1) EXGeoAnimSkin;
}
