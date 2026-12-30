// @match _GCO_N_EXGeoBaseAnim__13EXGeoBaseAnimPv
// 0x801E1C20, 16 bytes: EXGeoBaseAnim::_GCO_N_EXGeoBaseAnim(void *)
struct EXGeoBaseAnim;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoBaseAnim {
    EXGeoBaseAnim(void) {}
    static void _GCO_N_EXGeoBaseAnim(void *);
    virtual void vf_008(void);
};
void EXGeoBaseAnim::_GCO_N_EXGeoBaseAnim(void *a1) {
    new ((void *)(char *)a1) EXGeoBaseAnim;
}
